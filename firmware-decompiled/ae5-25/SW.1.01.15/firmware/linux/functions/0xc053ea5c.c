// 功能：将调用转交给 ioport_unmap。
// 名称：devm_ioport_map_release
// 地址：0xc053ea5c
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_ioport_map_release(undefined4 param_1,undefined4 *param_2)

{
  ioport_unmap(*param_2);
  return;
}
