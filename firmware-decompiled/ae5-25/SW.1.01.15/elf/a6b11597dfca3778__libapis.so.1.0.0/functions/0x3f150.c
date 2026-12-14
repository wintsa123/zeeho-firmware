// 功能：swap::MPG_to_Lkm()：MPG 转升/百公里，param_1<1 时返回固定值 0xb1c（2844），否则返回 0xb09/param_1（2825/MPG）。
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
