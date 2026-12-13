// 功能：功能未能确认；可见对 __aeabi_idiv 的调用。
// 名称：MPG_to_Lkm
// 地址：0x3f150
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* swap::MPG_to_Lkm(int) */

undefined4 swap::MPG_to_Lkm(int param_1)

{
  undefined4 uVar1;

  if (param_1 < 1) {
    uVar1 = 0xb1c;
  }
  else {
    uVar1 = __aeabi_idiv(0xb09);
  }
  return uVar1;
}
