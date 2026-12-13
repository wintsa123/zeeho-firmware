// 功能：发送 to_hci。
// 名称：send_to_hci
// 地址：0x25c16c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void send_to_hci(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  FUN_0025b244(0,param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  FUN_0025bc20();
  return;
}
