// 功能：功能未能确认；可见对 _kstrtoul、printk 的调用。
// 名称：loglevel_store
// 地址：0x10764
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4
loglevel_store(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint local_c;

  iVar1 = _kstrtoul(param_3,10,&local_c);
  if ((iVar1 == 0) && (local_c < 6)) {
    _LANCHOR0 = local_c;
  }
  else {
    printk(&_LC7);
    param_4 = 0;
  }
  return param_4;
}
