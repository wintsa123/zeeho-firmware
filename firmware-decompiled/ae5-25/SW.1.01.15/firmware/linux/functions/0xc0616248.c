// 功能：功能未能确认；可见对 printk 的调用。
// 名称：wd_isr
// 地址：0xc0616248
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 wd_isr(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  printk(&DAT_c077c370,0xb,param_3,&DAT_c082c0ec,param_4);
  return 1;
}
