// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 ap_is_log_enable、get_log_level、__android_log_print、BtCmLeAdvertiseWhitelistAdd、FUN_001b7b70，使用字符串 "BtCmLeAdvertiseWhitelistAdd( status:%d"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：FUN_001b7e00
// 地址：0x1b7e00
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001b7e00(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  undefined4 local_28;
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"BtCmLeAdvertiseWhitelistAdd( status:%d",
                        *(undefined1 *)(param_4 + 4));
  }
  if (*(char *)(param_4 + 4) == '\0') {
    if (*(short *)(param_3 + 0x20) == 0) {
      iVar1 = FUN_001b7b70(param_1,param_3);
      if (iVar1 != 0) {
        *(undefined4 *)(param_2 + 0x60) = 0;
      }
    }
    else {
      uVar2 = *(short *)(param_3 + 0x20) - 1;
      *(ushort *)(param_3 + 0x20) = uVar2;
      dm_hci_ulp_add_device_to_white_list_req
                ((uint)uVar2 * 0xc + *(int *)(param_3 + 0x24),&local_28);
      CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x2211,param_3,local_28,0x1b7e01);
      *(undefined4 *)(param_2 + 0x60) = 0;
    }
  }
  else {
    FUN_001b763c(*(undefined2 *)(param_3 + 2),*(undefined2 *)(param_3 + 4),0,
                 *(undefined1 *)(param_1 + 0x7d2),*(undefined1 *)(param_1 + 0x7d3),
                 *(char *)(param_4 + 4),0);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
