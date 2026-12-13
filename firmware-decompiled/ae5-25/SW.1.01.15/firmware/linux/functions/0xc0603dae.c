// 功能：功能未能确认；可见对 __wake_up 的调用。
// 名称：sp_rsa_irq
// 地址：0xc0603dae
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sp_rsa_irq(undefined4 param_1,undefined4 param_2)

{
  if (_DAT_c084b054 != 1) {
    _DAT_c084b054 = 1;
    __wake_up(0xc084b04c,3,1,0,param_2,param_1);
  }
  return;
}
