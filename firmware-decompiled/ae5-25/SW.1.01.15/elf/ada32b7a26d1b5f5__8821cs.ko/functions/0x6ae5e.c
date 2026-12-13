// 功能：功能未能确认；可见对 rtw_os_ndev_alloc、rtw_os_ndev_register 的调用。
// 名称：rtw_os_ndev_init
// 地址：0x6ae5e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_ndev_init(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = rtw_os_ndev_alloc();
  if (iVar1 == 1) {
    iVar1 = rtw_os_ndev_register(param_1,param_2);
    uVar2 = 1;
    if (iVar1 != 1) {
      rtw_os_ndev_free(param_1);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
