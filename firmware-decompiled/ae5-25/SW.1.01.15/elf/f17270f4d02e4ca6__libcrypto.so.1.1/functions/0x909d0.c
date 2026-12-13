// 功能：功能未能确认。
// 名称：BN_is_odd
// 地址：0x909d0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

uint BN_is_odd(undefined4 *param_1)

{
  uint uVar1;

  if ((int)param_1[1] < 1) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)*param_1 & 1;
  }
  return uVar1;
}
