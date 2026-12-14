// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 dm_acl_ulp_opened、timer_cancel、dm_hci_l2cap_data、CsrGeneralWarningWithInfo、CsrMblkDestroy，使用字符串 "BLUESTACK_WARNING"，并访问全局量 DAT_0047f350，根据条件分支处理。
// 名称：FUN_0025c030
// 地址：0x25c030
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0025c030(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;

  iVar1 = __stack_chk_guard;
  dm_acl_ulp_opened();
  puVar3 = &DAT_0047f350;
  while (puVar4 = puVar3, puVar3 = (undefined4 *)*puVar4, puVar3 != (undefined4 *)0x0) {
    while (*(ushort *)(param_1 + 4) == (*(ushort *)(puVar3 + 1) & 0xfff)) {
      *puVar4 = *puVar3;
      timer_cancel(puVar3 + 3);
      iVar2 = dm_hci_l2cap_data(*(undefined2 *)(puVar3 + 1),puVar3[2]);
      if (iVar2 == 0) {
        CsrGeneralWarningWithInfo
                  (0,0x202,0,"BLUESTACK_WARNING",
                   "D:/PROJECT/CFMOTO_RG450_J_P/Q23015_8368U_RG450_LINUX/profile/jni/profile_managers/core_stack/hci/blue_stack/dm/dm_hci_interface.c"
                   ,0xbd7);
        CsrMblkDestroy(puVar3[2]);
      }
      CsrPmemFree(puVar3);
      puVar3 = (undefined4 *)*puVar4;
      if (puVar3 == (undefined4 *)0x0) goto LAB_0025c096;
    }
  }
LAB_0025c096:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
