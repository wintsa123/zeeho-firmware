// 功能：实现 __clrsbsi2：处理相关业务逻辑；调用 LZCOUNT，根据条件分支处理，返回处理结果。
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
