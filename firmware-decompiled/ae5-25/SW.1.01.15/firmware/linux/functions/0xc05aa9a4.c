// 功能：将调用转交给 __wake_up。
// 名称：mtdchar_erase_callback
// 地址：0xc05aa9a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void mtdchar_erase_callback(int param_1)

{
  __wake_up(*(undefined4 *)(param_1 + 0x34),3,1,0);
  return;
}
