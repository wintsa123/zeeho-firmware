// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、FUN_0025c8f4、dm_acl_find_by_handle，使用字符串 "hci_disconnect_complete reason:0x%X status:0x…"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_0025d038
// 地址：0x25d038
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025d038(int param_1)

{
  char cVar1;
  ushort uVar2;
  undefined1 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  iVar4 = __stack_chk_guard;
  uVar3 = *(undefined1 *)(param_1 + 6);
  cVar1 = *(char *)(param_1 + 2);
  uVar2 = *(ushort *)(param_1 + 4);
  iVar6 = ap_is_log_enable();
  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
    __android_log_print(4,&DAT_002fd634,
                        "hci_disconnect_complete reason:0x%X status:0x%X handle:0x%X",uVar3,cVar1,
                        uVar2);
  }
  FUN_0025c8f4(0x406,0,uVar2);
  iVar6 = dm_acl_find_by_handle(uVar2);
  if (iVar6 == 0) {
    iVar6 = dm_sync_find_by_handle(uVar2,0);
    if (iVar6 != 0) {
      if (cVar1 == '\0') {
        if (iVar4 == __stack_chk_guard) {
          dm_sync_hci_disconnect_success(uVar2,uVar3);
          return;
        }
      }
      else if (iVar4 == __stack_chk_guard) {
        dm_sync_hci_disconnect_failure(uVar2,cVar1,uVar3);
        return;
      }
      goto LAB_0025d144;
    }
  }
  else {
    if (cVar1 != '\0') {
      if (iVar4 == __stack_chk_guard) {
        dm_acl_hci_disconnect_failure(*(undefined2 *)(param_1 + 4),*(undefined1 *)(param_1 + 6));
        return;
      }
      goto LAB_0025d144;
    }
    dm_acl_hci_disconnect_success(uVar2,uVar3);
    iVar6 = 0;
    do {
      puVar9 = &DAT_0047f344 + iVar6;
      while (puVar5 = (undefined4 *)*puVar9, (undefined4 *)*puVar9 != (undefined4 *)0x0) {
        while ((puVar8 = puVar5, puVar7 = (ushort *)puVar8[1], -1 < (int)((uint)*puVar7 << 0x16) ||
               (puVar7[2] != uVar2))) {
          puVar5 = (undefined4 *)*puVar8;
          puVar9 = puVar8;
          if ((undefined4 *)*puVar8 == (undefined4 *)0x0) goto LAB_0025d0a2;
        }
        dm_unhandled_command(puVar7,2);
        if (iVar6 == 0) {
          FUN_0025b450(puVar8[1]);
        }
        else {
          CsrPmemFree();
        }
        *puVar9 = *puVar8;
        CsrPmemFree(puVar8);
      }
LAB_0025d0a2:
      iVar6 = iVar6 + 1;
    } while (iVar6 != 3);
  }
  if (iVar4 == __stack_chk_guard) {
    return;
  }
LAB_0025d144:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
