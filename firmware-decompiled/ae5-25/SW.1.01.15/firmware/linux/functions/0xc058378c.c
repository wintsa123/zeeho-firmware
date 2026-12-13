// 功能：将调用转交给 dev_vprintk_emit。
// 名称：dev_printk_emit
// 地址：0xc058378c
// 组件：Linux
// 反编译器：Ghidra 12.2

void dev_printk_emit(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  dev_vprintk_emit(param_1,param_2,param_3);
  return;
}
