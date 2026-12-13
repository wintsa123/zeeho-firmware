// 功能：功能未能确认；可见对 alloc_etherdev_mqs 的调用。
// 名称：rtw_alloc_etherdev_with_old_priv
// 地址：0x69384
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_alloc_etherdev_with_old_priv
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = alloc_etherdev_mqs(8,4,4,param_4,param_4);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x480) = param_2;
    *(undefined4 *)(iVar1 + 0x484) = param_1;
  }
  return iVar1;
}
