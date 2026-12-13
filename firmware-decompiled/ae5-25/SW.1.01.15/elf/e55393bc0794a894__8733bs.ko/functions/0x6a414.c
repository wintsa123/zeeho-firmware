// 功能：功能未能确认；可见对 rtw_os_ndevs_alloc、rtw_os_ndevs_register 的调用。
// 名称：rtw_os_ndevs_init
// 地址：0x6a414
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_ndevs_init(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtw_os_ndevs_alloc();
  if (iVar1 == 1) {
    iVar1 = rtw_os_ndevs_register(param_1);
    uVar2 = 1;
    if (iVar1 != 1) {
      rtw_os_ndevs_free(param_1);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
