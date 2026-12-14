// 功能：usbfs 异步 URB 完成回调：把请求从异步链表移到完成链表、记录 status/actual_length，向用户发送通知并唤醒 poll。
// 名称：async_completed
// 地址：0xc05c84fc
// 组件：Linux
// 反编译器：Ghidra 12.2

void async_completed(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  int iStack_9c;

  piVar8 = *(int **)(param_1 + 0x74);
  iVar9 = piVar8[2];
  piVar4 = (int *)piVar8[1];
  iVar2 = *piVar8;
  *(int **)(iVar2 + 4) = piVar4;
  *piVar4 = iVar2;
  puVar5 = *(undefined4 **)(iVar9 + 0x1c);
  *(int **)(iVar9 + 0x1c) = piVar8;
  *piVar8 = iVar9 + 0x18;
  piVar8[1] = (int)puVar5;
  *puVar5 = piVar8;
  iVar10 = piVar8[5];
  piVar8[0xc] = *(int *)(param_1 + 0x38);
  piVar4 = (int *)0x0;
  piVar11 = (int *)0x0;
  iVar2 = 0;
  if (iVar10 != 0) {
    __memzero(&iStack_a8,0x80);
    iStack_9c = piVar8[8];
    iStack_a8 = piVar8[5];
    uStack_a0 = 0xfffffffc;
    iStack_a4 = piVar8[0xc];
    piVar11 = (int *)piVar8[3];
    if (piVar11 != (int *)0x0) {
      HintPreloadData(piVar11);
      do {
        ExclusiveAccess(piVar11);
        bVar1 = (bool)hasExclusiveAccess(piVar11);
      } while (!bVar1);
      *piVar11 = *piVar11 + 1;
    }
    piVar4 = (int *)piVar8[4];
    HintPreloadData(piVar4);
    piVar4[0x1c] = 0;
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    iVar2 = piVar8[0xd];
  }
  if (DAT_c084a508 != '\0') {
    _dev_info(*(int *)(param_1 + 0x28) + 0x70,"urb complete\n");
    if (DAT_c084a508 != '\0') {
      snoop_urb_part_0(*(undefined4 *)(param_1 + 0x28),piVar8[8],*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x58),piVar8[0xc],1,0,0);
      iVar6 = *(int *)(param_1 + 0x3c);
      goto joined_r0xc05c85a8;
    }
  }
  iVar6 = *(int *)(param_1 + 0x3c);
joined_r0xc05c85a8:
  if (iVar6 << 0x16 < 0) {
    snoop_urb_data(param_1,*(undefined4 *)(param_1 + 0x58));
    iVar6 = piVar8[0xc];
  }
  else {
    iVar6 = piVar8[0xc];
  }
  if ((iVar6 < 0) &&
     (uVar3 = (uint)*(byte *)(piVar8 + 0xe), iVar6 != -2 && (uVar3 != 0 && iVar6 != -0x68))) {
    piVar8 = (int *)(iVar9 + 0x10);
    piVar7 = (int *)*piVar8;
    if (piVar7 != piVar8) {
      do {
        if (uVar3 == *(byte *)(piVar7 + 0xe)) {
          if (*(char *)((int)piVar7 + 0x39) != '\x01') {
            piVar7 = *(int **)(iVar9 + 0x10);
            goto LAB_c05c86aa;
          }
          *(undefined2 *)(piVar7 + 0xe) = 0x200;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != piVar8);
      piVar7 = *(int **)(iVar9 + 0x10);
    }
    *(uint *)(iVar9 + 0x48) = *(uint *)(iVar9 + 0x48) | 1 << uVar3;
LAB_c05c86aa:
    while (piVar8 != piVar7) {
      while (*(char *)((int)piVar7 + 0x39) != '\x02') {
        piVar7 = (int *)*piVar7;
        if (piVar7 == piVar8) goto LAB_c05c854c;
      }
      iVar6 = piVar7[9];
      *(undefined1 *)((int)piVar7 + 0x39) = 0;
      usb_get_urb(iVar6);
      usb_unlink_urb(iVar6);
      usb_free_urb(iVar6);
      piVar7 = *(int **)(iVar9 + 0x10);
    }
  }
LAB_c05c854c:
  __wake_up(iVar9 + 0x28,3,1,0);
  if (iVar10 != 0) {
    kill_pid_info_as_cred(iStack_a8,&iStack_a8,piVar11,piVar4,iVar2);
    put_pid(piVar11);
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      iVar2 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      __put_cred(piVar4);
      return;
    }
  }
  return;
}
