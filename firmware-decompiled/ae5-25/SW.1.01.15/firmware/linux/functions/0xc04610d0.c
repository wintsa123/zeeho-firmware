// 功能：printk 的间接调用包装：通过全局函数指针 DAT_c080a610 跳转到实际内核 printk 实现。
// 名称：printk
// 地址：0xc04610d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void printk(undefined4 param_1)

{
  (*DAT_c080a610)(param_1);
  return;
}
