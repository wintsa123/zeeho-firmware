// 功能：功能未能确认；可见对 bus_for_each_dev 的调用。
// 名称：sp_cbdma_getbyname
// 地址：0xc0418e60
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sp_cbdma_getbyname(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_14 = 0;
  uStack_18 = param_1;
  iVar1 = bus_for_each_dev(&DAT_c0821748,0,&uStack_18,0xc0418e95);
  if (iVar1 == 0) {
    return uStack_14;
  }
  return 0;
}
