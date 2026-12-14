// 功能：实现 qmi8658_enable_show：初始化、分配或创建对象并建立所需关联；调用 printk、sprintf，使用字符串 "qmi8658%s "。
// 名称：qmi8658_enable_show
// 地址：0x108d0
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void qmi8658_enable_show(undefined4 param_1,undefined4 param_2,char *param_3)

{
  printk("qmi8658%s\n","qmi8658_enable_show");
  sprintf(param_3,"acc:%d gyro:%d\n",*(int *)(_LANCHOR1 + 0xc),*(int *)(_LANCHOR1 + 0x14));
  return;
}
