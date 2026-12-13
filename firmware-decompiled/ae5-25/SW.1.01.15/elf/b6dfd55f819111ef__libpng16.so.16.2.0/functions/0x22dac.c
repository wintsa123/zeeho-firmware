// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：png_permit_mng_features
// 地址：0x22dac
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_permit_mng_features(int param_1,uint param_2)

{
  if (param_1 == 0) {
    return;
  }
  *(uint *)(param_1 + 0x3b0) = param_2 & 5;
  return;
}
