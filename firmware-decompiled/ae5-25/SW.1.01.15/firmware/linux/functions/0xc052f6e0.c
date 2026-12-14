// 功能：整数平方根，使用逐位逼近算法返回 floor(sqrt(x))
// 名称：int_sqrt
// 地址：0xc052f6e0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint int_sqrt(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (param_1 < 2) {
    return param_1;
  }
  uVar3 = 1 << (0x1fU - LZCOUNT(param_1) & 0xfe);
  if (uVar3 == 0) {
    return 0;
  }
  uVar1 = 0;
  do {
    uVar2 = uVar3 + uVar1;
    uVar1 = uVar1 >> 1;
    if (uVar2 <= param_1) {
      param_1 = param_1 - uVar2;
      uVar1 = uVar1 + uVar3;
    }
    uVar3 = uVar3 >> 2;
  } while (uVar3 != 0);
  return uVar1;
}
