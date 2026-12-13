// 功能：功能未能确认。
// 名称：RSA_get0_factors
// 地址：0x13945c
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void RSA_get0_factors(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(param_1 + 0x1c);
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = *(undefined4 *)(param_1 + 0x20);
  }
  return;
}
