// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：FUN_000a899c
// 地址：0xa899c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_000a899c(uint *param_1,int param_2)

{
  uint uVar1;

  if (param_2 == 0) {
    return 0x1f;
  }
  uVar1 = 0;
  do {
    param_2 = param_2 + -1;
    uVar1 = uVar1 | *param_1 ^ (int)*param_1 >> 0x1f;
    param_1 = param_1 + 1;
  } while (param_2 != 0);
  return LZCOUNT(uVar1) - 1U & ~((int)(LZCOUNT(uVar1) - 1U) >> 0x1f);
}
