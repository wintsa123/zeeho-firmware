// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：gcd
// 地址：0xc05384bc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint gcd(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar1 = param_1 | param_2;
  if (param_2 == 0 || param_1 == 0) {
    return uVar1;
  }
  param_2 = param_2 >> (0x1fU - LZCOUNT(-param_2 & param_2) & 0xff);
  if (param_2 != 1) {
    for (; param_1 = param_1 >> (0x1fU - LZCOUNT(-param_1 & param_1) & 0xff), param_1 != 1;
        param_1 = param_1 - uVar2) {
      if (param_2 == param_1) {
        return param_2 << (0x1fU - LZCOUNT(uVar1 & -uVar1) & 0xff);
      }
      uVar2 = param_2;
      if (param_1 < param_2) {
        uVar2 = param_1;
        param_1 = param_2;
      }
      param_2 = uVar2;
    }
  }
  return uVar1 & -uVar1;
}
