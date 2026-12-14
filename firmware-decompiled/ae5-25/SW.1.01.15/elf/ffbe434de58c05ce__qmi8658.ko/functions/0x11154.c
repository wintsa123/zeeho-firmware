// 功能：实现 qmi8658_initialize：初始化、分配或创建对象并建立所需关联；调用 printk，使用字符串 "qmi8658%s L%d qmi8610 acc init OK. "，读写参数对象字段。
// 名称：qmi8658_initialize
// 地址：0x11154
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void qmi8658_initialize(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = _LANCHOR1;
  *(undefined4 *)(_LANCHOR1 + 0x244) = 1;
  *(undefined4 *)(iVar1 + 0x23c) = 0x20;
  *(undefined2 *)(iVar1 + 0x23a) = 0x264f;
  *(undefined4 *)(iVar1 + 0x24c) = 0x60;
  *(undefined4 *)(iVar1 + 0x240) = 5;
  *(undefined4 *)(iVar1 + 0x250) = 5;
  *(undefined4 *)(iVar1 + 0x254) = 0;
  *(undefined2 *)(iVar1 + 0x24a) = 1000;
  printk("qmi8658%s L%d qmi8610 acc init OK.\n","qmi8658_initialize",0x58e,iVar1,in_r3);
  return;
}
