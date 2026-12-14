// 功能：swap::Lkm_to_MPG()：升/百公里转 MPG，param_1<10 时返回固定上限 0xb1c（2844），否则返回 0x6e5a/param_1（28250/L）。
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
