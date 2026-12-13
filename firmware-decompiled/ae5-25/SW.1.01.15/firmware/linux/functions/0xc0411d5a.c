// 功能：将调用转交给 printk。
// 名称：__pgd_error
// 地址：0xc0411d5a
// 组件：Linux
// 反编译器：Ghidra 12.2

void __pgd_error(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  printk(&DAT_c0748dc0,param_1,param_2,0,*param_3,0);
  return;
}
