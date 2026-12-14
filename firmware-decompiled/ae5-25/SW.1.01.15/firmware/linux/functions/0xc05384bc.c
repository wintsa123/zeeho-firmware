// 功能：以二进制最大公约数算法计算两个 32 位无符号整数的 GCD：提取公共 2 的幂后反复比较相减，任一参数为 0 时返回两者按位或结果。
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
