// 功能：实现 qmi8658_open：初始化、分配或创建对象并建立所需关联；调用 printk、nonseekable_open，使用字符串 "qmi8658%s "，根据条件分支处理，读写参数对象字段。
// 名称：qmi8658_open
// 地址：0x10b64
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

int qmi8658_open(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  printk("qmi8658%s\n","qmi8658_open",param_3,param_4,param_4);
  iVar1 = nonseekable_open(param_1,param_2);
  if (iVar1 < 0) {
    printk("qmi8658%s L%d %s: open fail!\n","qmi8658_open",0x4c8,"qmi8658_open",param_4);
  }
  else {
    iVar1 = 0;
    *(undefined4 *)(param_2 + 0x78) = *(undefined4 *)(*(int *)(_LANCHOR1 + 4) + 0x6c);
  }
  return iVar1;
}
