// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：__clrsbsi2
// 地址：0x420d2144
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __clrsbsi2(uint param_1)

{
  if ((int)param_1 < (int)~param_1) {
    param_1 = ~param_1;
  }
  if (param_1 == 0) {
    return 0x1f;
  }
  return LZCOUNT(param_1) + -1;
}
