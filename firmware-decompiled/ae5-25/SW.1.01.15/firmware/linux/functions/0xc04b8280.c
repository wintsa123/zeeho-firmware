// 功能：将调用转交给 clean_buffers。
// 名称：clean_page_buffers
// 地址：0xc04b8280
// 组件：Linux
// 反编译器：Ghidra 12.2

void clean_page_buffers(undefined4 param_1)

{
  clean_buffers(param_1,0xffffffff);
  return;
}
