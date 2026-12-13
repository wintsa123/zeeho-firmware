// 功能：功能未能确认；可见对 printk 的调用。
// 名称：qdisc_warn_nonwc
// 地址：0xc063f03c
// 组件：Linux
// 反编译器：Ghidra 12.2

void qdisc_warn_nonwc(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 8) << 0xf < 0) {
    return;
  }
  printk(&DAT_c0785764,param_1,*(int *)(param_2 + 0x10) + 8,*(undefined2 *)(param_2 + 0x22));
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000;
  return;
}
