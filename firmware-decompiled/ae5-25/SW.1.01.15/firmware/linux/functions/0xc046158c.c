// 功能：将调用转交给 bit_waitqueue。
// 名称：page_waitqueue
// 地址：0xc046158c
// 组件：Linux
// 反编译器：Ghidra 12.2

void page_waitqueue(undefined4 param_1)

{
  bit_waitqueue(param_1,0);
  return;
}
