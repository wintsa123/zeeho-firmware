// 功能：实现 dm_sync_hci_connect_complete：初始化、分配或创建对象并建立所需关联；调用 FUN_00259c18、FUN_0025a46c、Send_HCI_Disconnect、dm_acl_clear_active_mode、CsrPanic，使用字符串 "BLUESTACK_PANIC"，并访问全局量 LAB_0025ad6a，根据条件分支处理。
// 名称：dm_sync_hci_connect_complete
// 地址：0x25acc4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void dm_sync_hci_connect_complete(int param_1)

{
  undefined2 uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_24;
  int local_20;
  int local_1c;

  iVar7 = param_1 + 8;
  local_1c = __stack_chk_guard;
  local_24 = FUN_00259c18(iVar7,&local_20);
  if (local_24 == 0) {
    if (*(char *)(param_1 + 2) != '\0') goto LAB_0025ad6a;
    if ((DAT_0047f340 == 0) ||
       (iVar5 = FUN_0025a46c(DAT_0047f340,iVar7,1,0,&local_24,&local_20), iVar5 != 0)) {
      Send_HCI_Disconnect(*(undefined2 *)(param_1 + 4),0x14,8);
      goto LAB_0025ad6a;
    }
    *(undefined1 *)(local_24 + 0x1f) = 1;
  }
  if ((*(char *)(local_24 + 0x1a) == '\0') && (*(byte *)(local_24 + 0x1b) < 2)) {
    *(ushort *)(local_20 + 0x1a) = *(ushort *)(local_20 + 0x1a) & 0xfeff;
    dm_acl_clear_active_mode(local_20,3);
  }
  iVar5 = local_24;
  if (*(char *)(param_1 + 2) == '\0') {
    uVar1 = *(undefined2 *)(param_1 + 4);
    *(undefined1 *)(local_24 + 0x20) = 0;
    *(undefined2 *)(local_24 + 4) = uVar1;
    if (*(char *)(param_1 + 0x10) == '\x02') {
      *(undefined1 *)(local_24 + 0x20) = 1;
      if (*(char *)(param_1 + 0x11) == '\0') {
                    /* WARNING: Subroutine does not return */
        CsrPanic(1,4,"BLUESTACK_PANIC");
      }
      uVar4 = __aeabi_uidiv((uint)*(ushort *)(param_1 + 0x16) * 0x640);
      uVar2 = *(ushort *)(param_1 + 0x14);
      *(undefined4 *)(iVar5 + 0x10) = uVar4;
      uVar4 = __aeabi_uidiv((uint)uVar2 * 0x640,*(undefined1 *)(param_1 + 0x11));
      iVar6 = *(int *)(iVar5 + 0x28);
      *(undefined4 *)(iVar5 + 0x14) = uVar4;
    }
    else {
      iVar6 = *(int *)(local_24 + 0x28);
    }
    if (iVar6 != 0) {
      FUN_00259f74(iVar5 + 0x28);
      Send_HCI_Reject_Synchronous_Connection(0xd,iVar7,8);
      iVar5 = local_24;
    }
    FUN_00259b64(iVar5,*(undefined1 *)(param_1 + 2),iVar7,param_1,0);
    if (1 < *(byte *)(local_24 + 0x1b)) {
      puVar3 = (undefined4 *)CsrMemDup(local_24,0x2c);
      *puVar3 = *(undefined4 *)(local_20 + 0xa4);
      *(undefined4 **)(local_20 + 0xa4) = puVar3;
      *(undefined1 *)(local_24 + 0x1b) = 1;
      *(undefined1 *)((int)puVar3 + 0x1a) = 1;
      *(undefined1 *)((int)puVar3 + 0x1e) = 0;
      *(undefined1 *)(puVar3 + 6) = 1;
      *(undefined2 *)(puVar3 + 1) = 0xffff;
      *(char *)((int)puVar3 + 0x1b) = *(char *)((int)puVar3 + 0x1b) + -1;
    }
  }
  else {
    dm_sync_hci_connect_failed(*(undefined2 *)(local_20 + 4),*(char *)(param_1 + 2),0);
  }
LAB_0025ad6a:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
