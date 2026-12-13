// 功能：功能未能确认；可见对 __aeabi_idiv 的调用。
// 名称：Lkm_to_MPG
// 地址：0x3f138
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* swap::Lkm_to_MPG(int) */

undefined4 swap::Lkm_to_MPG(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 10) {
    uVar1 = 0xb1c;
  }
  else {
    uVar1 = __aeabi_idiv(0x6e5a,param_1);
  }
  return uVar1;
}
