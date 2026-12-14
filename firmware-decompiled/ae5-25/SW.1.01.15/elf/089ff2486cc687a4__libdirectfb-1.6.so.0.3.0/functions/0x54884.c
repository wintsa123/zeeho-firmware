// 功能：实现 dfb_primary_layer_pixelformat：处理相关业务逻辑；调用 dfb_layer_at_translated，返回处理结果。
// 名称：dfb_primary_layer_pixelformat
// 地址：0x54884
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 dfb_primary_layer_pixelformat(void)

{
  int *piVar1;

  piVar1 = (int *)dfb_layer_at_translated(0);
  return *(undefined4 *)(*piVar1 + 0xe8);
}
