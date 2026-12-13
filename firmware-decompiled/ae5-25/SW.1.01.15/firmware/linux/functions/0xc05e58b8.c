// 功能：将调用转交给 ida_simple_remove。
// 名称：input_free_minor
// 地址：0xc05e58b8
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_free_minor(undefined4 param_1)

{
  ida_simple_remove(0xc084aac0,param_1);
  return;
}
