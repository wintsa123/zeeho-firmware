// 功能：功能未能确认；可见对 printk 的调用。
// 名称：sysctl_err
// 地址：0xc04fac2e
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysctl_err(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 **ppuStack_1c;
  undefined4 uStack_4;

  puStack_24 = &uStack_4;
  ppuStack_1c = &puStack_24;
  uStack_20 = param_3;
  uStack_4 = param_4;
  printk(&DAT_c0757d7c,param_1,*param_2,&uStack_20);
  return 0xffffffea;
}
