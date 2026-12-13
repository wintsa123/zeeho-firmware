// 功能：功能未能确认；可见计算前导零位数的操作。
// 名称：__clrsbdi2
// 地址：0x420d215c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int __clrsbdi2(uint param_1,uint param_2)

{
  if (param_2 != 0) {
    if (param_2 != 0xffffffff) {
      if ((int)param_2 < 0) {
        param_2 = ~param_2;
      }
      return LZCOUNT(param_2) + -1;
    }
    param_1 = ~param_1;
  }
  if (param_1 == 0) {
    return 0x3f;
  }
  return LZCOUNT(param_1) + 0x1f;
}
