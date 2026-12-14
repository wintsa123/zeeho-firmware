// 功能：打印 workqueue 工作项的续行信息：根据 work 数据打印函数地址、pid、工作队列标记等调试字段。
// 名称：pr_cont_work
// 地址：0xc0460c96
// 组件：Linux
// 反编译器：Ghidra 12.2

void pr_cont_work(int param_1,int param_2)

{
  undefined1 *puVar1;

  if (*(int *)(param_2 + 0xc) == -0x3fbd55db) {
    puVar1 = &DAT_c07556d8;
    if (param_1 != 0) {
      puVar1 = &DAT_c076502c;
    }
    printk(&DAT_c074ddc0,puVar1,*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x1e8));
    return;
  }
  puVar1 = &DAT_c07556d8;
  if (param_1 != 0) {
    puVar1 = &DAT_c076502c;
  }
  printk(&DAT_c074ddd0,puVar1);
  return;
}
