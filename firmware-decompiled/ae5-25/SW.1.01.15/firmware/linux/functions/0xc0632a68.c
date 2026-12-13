// 功能：功能未能确认；可见对 __rtnl_register、panic 的调用。
// 名称：rtnl_register
// 地址：0xc0632a68
// 组件：Linux
// 反编译器：Ghidra 12.2

void rtnl_register(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined4 param_5)

{
  int iVar1;
  undefined4 extraout_r3;

  iVar1 = __rtnl_register();
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    panic("Unable to register rtnetlink message handler, protocol = %d, message type = %d\n",param_1
          ,param_2,extraout_r3,param_5);
  }
  return;
}
