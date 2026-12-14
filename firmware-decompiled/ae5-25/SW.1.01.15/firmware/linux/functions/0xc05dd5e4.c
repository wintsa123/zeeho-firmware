// 功能：ADB 字符设备写：全局 ADB 设备未打开返回 -ENODEV；拷贝用户数据到发送缓冲，等待发送队列空闲（+0x84 计数与等待队列），清零并封装 usb_request 后 usb_ep_queue 到 IN 端点，等待完成或取消请求，返回已发送字节数。
// 名称：adb_write
// 地址：0xc05dd5e4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint adb_write(int param_1,uint param_2,uint param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  undefined1 auStack_50 [4];
  int *piStack_4c;
  uint uStack_48;
  int *piStack_44;
  undefined1 auStack_3c [24];

  iVar10 = *(int *)(param_1 + 0x78);
  if (_DAT_c084a944 == 0) {
    uVar11 = 0xffffffed;
  }
  else {
    piVar12 = (int *)(iVar10 + 0x84);
    HintPreloadData(piVar12);
    do {
      ExclusiveAccess(piVar12);
      iVar8 = *piVar12;
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = iVar8 + 1;
    if (iVar8 + 1 == 1) {
      piStack_4c = (int *)param_2;
      uStack_48 = param_3;
LAB_c05dd62e:
      iVar8 = iVar10 + 0x8c;
LAB_c05dd63a:
      do {
        if (param_3 == 0) {
          uVar11 = uStack_48;
          goto LAB_c05dd738;
        }
        if (*(int *)(iVar10 + 0x7c) != 0) {
          uVar11 = 0xfffffffb;
          goto LAB_c05dd738;
        }
        disableIRQinterrupts();
        if (iVar8 != *(int *)(iVar10 + 0x8c)) {
          piVar5 = *(int **)(iVar10 + 0x8c);
          iVar2 = *piVar5;
          piVar4 = (int *)piVar5[1];
          *(int **)(iVar2 + 4) = piVar4;
          *piVar4 = iVar2;
          *piVar5 = 0x100;
          piVar5[1] = 0x200;
          piVar4 = piVar5 + -9;
          if (piVar5 + -9 != (int *)0x0) goto LAB_c05dd66e;
        }
        if (*(int *)(iVar10 + 0x7c) == 0) {
          iVar2 = iVar10 + 0x9c;
          init_wait_entry(auStack_3c);
          while( true ) {
            uVar11 = prepare_to_wait_event(iVar2,auStack_3c,1);
            disableIRQinterrupts();
            if (iVar8 == *(int *)(iVar10 + 0x8c)) {
              iVar9 = *(int *)(iVar10 + 0x7c);
            }
            else {
              piVar5 = *(int **)(iVar10 + 0x8c);
              iVar9 = *piVar5;
              piVar4 = (int *)piVar5[1];
              *(int **)(iVar9 + 4) = piVar4;
              *piVar4 = iVar9;
              *piVar5 = 0x100;
              piVar5[1] = 0x200;
              if (piVar5 + -9 != (int *)0x0) {
                piStack_44 = piVar5 + -9;
                finish_wait(iVar2,auStack_3c);
                piVar4 = piStack_44;
                goto LAB_c05dd66e;
              }
              iVar9 = *(int *)(iVar10 + 0x7c);
            }
            if (iVar9 != 0) {
              finish_wait(iVar2,auStack_3c);
              goto LAB_c05dd63a;
            }
            if (uVar11 != 0) break;
            schedule();
          }
          if ((int)uVar11 < 0) goto LAB_c05dd738;
        }
      } while( true );
    }
    HintPreloadData(piVar12);
    do {
      ExclusiveAccess(piVar12);
      bVar1 = (bool)hasExclusiveAccess(piVar12);
    } while (!bVar1);
    *piVar12 = *piVar12 + -1;
    uVar11 = 0xfffffff0;
  }
  return uVar11;
LAB_c05dd66e:
  uVar6 = *(uint *)(((uint)auStack_50 & 0xffffe000) + 8);
  uVar11 = param_3;
  if (0xfff < param_3) {
    uVar11 = 0x1000;
  }
  iVar2 = *piVar4;
  if (!CARRY4((uint)piStack_4c,uVar11) && (int)piStack_4c + uVar11 <= uVar6) {
    uVar6 = 0;
  }
  uVar3 = uVar11;
  if (uVar6 == 0) {
    piStack_44 = piVar4;
    uVar3 = arm_copy_from_user(iVar2,piStack_4c,uVar11);
    if (uVar3 == 0) {
      piStack_44[1] = uVar11;
      iVar2 = usb_ep_queue(*(undefined4 *)(iVar10 + 0x70),piStack_44,0x2080020);
      if (iVar2 < 0) {
        uVar11 = 0xfffffffb;
        *(undefined4 *)(iVar10 + 0x7c) = 1;
LAB_c05dd776:
        disableIRQinterrupts();
        puVar7 = *(undefined4 **)(iVar10 + 0x90);
        *(int **)(iVar10 + 0x90) = piStack_44 + 9;
        piStack_44[9] = iVar8;
        piStack_44[10] = (int)puVar7;
        *puVar7 = piStack_44 + 9;
LAB_c05dd738:
        HintPreloadData(piVar12);
        do {
          ExclusiveAccess(piVar12);
          bVar1 = (bool)hasExclusiveAccess(piVar12);
        } while (!bVar1);
        *piVar12 = *piVar12 + -1;
        return uVar11;
      }
      param_3 = param_3 - uVar11;
      piStack_4c = (int *)((int)piStack_4c + uVar11);
      goto LAB_c05dd62e;
    }
    iVar2 = iVar2 + (uVar11 - uVar3);
    piVar4 = piStack_44;
  }
  piStack_4c = piVar4;
  __memzero(iVar2,uVar3);
  uVar11 = 0xfffffff2;
  piStack_44 = piStack_4c;
  goto LAB_c05dd776;
}
