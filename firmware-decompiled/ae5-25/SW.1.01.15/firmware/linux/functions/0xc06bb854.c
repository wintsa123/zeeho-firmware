// 功能：将调用转交给 xfrm6_extract_header。
// 名称：xfrm6_extract_input
// 地址：0xc06bb854
// 组件：Linux
// 反编译器：Ghidra 12.2

void xfrm6_extract_input(undefined4 param_1,undefined4 param_2)

{
  xfrm6_extract_header(param_2);
  return;
}
