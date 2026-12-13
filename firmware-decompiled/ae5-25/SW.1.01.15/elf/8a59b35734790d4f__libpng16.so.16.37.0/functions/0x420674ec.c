// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：png_set_flush
// 地址：0x420674ec
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_flush(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x2c4) = param_2 & ~((int)param_2 >> 0x1f);
  }
  return;
}
