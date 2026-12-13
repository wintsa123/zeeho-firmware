// 功能：功能未能确认；可见对 printk 的调用。
// 名称：qmi8658_release
// 地址：0x105fc
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void qmi8658_release(undefined4 param_1,int param_2)

{
  printk("qmi8658%s\n","qmi8658_release");
  *(undefined4 *)(param_2 + 0x78) = 0;
  return;
}
