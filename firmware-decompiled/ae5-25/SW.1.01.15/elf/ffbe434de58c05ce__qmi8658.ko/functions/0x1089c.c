// 功能：功能未能确认；可见对 printk、sprintf 的调用。
// 名称：qmi8658_delay_show
// 地址：0x1089c
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void qmi8658_delay_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  printk("qmi8658%s\n","qmi8658_delay_show");
  sprintf(param_3,"acc:%d gyro:%d\n",*(int *)(_LANCHOR1 + 0x10),*(int *)(_LANCHOR1 + 0x18));
  return;
}
