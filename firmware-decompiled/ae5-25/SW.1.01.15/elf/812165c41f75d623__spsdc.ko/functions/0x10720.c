// 功能：功能未能确认；可见对 _kstrtoul 的调用。
// 名称：config_dma_int_threshold_store
// 地址：0x10720
// 组件：spsdc.ko
// 反编译器：Ghidra 12.2

undefined4 config_dma_int_threshold_store(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;

  iVar1 = _kstrtoul(param_2,10,&local_c);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x44) = local_c;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
