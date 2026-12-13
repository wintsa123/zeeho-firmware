// 功能：功能未能确认；间接跳转在伪代码中表示为通过 DAT_c080a610 的调用。
// 名称：printk
// 地址：0xc04610d0
// 组件：Linux
// 反编译器：Ghidra 12.2

void printk(undefined4 param_1)

{
  (*DAT_c080a610)(param_1);
  return;
}
