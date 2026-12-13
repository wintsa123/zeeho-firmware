// 功能：功能未能确认；可见对 rtw_hal_data_init、rtl8821cs_set_hal_ops 的调用。
// 名称：rtw_set_hal_ops
// 地址：0x6d5ae
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool rtw_set_hal_ops(int param_1)

{
  int iVar1;
  bool bVar2;

  iVar1 = rtw_hal_data_init();
  bVar2 = false;
  if (iVar1 != 0) {
    if ((**(char **)(param_1 + 0x14) == '\f') &&
       (iVar1 = rtl8821cs_set_hal_ops(param_1), iVar1 == 0)) {
      bVar2 = false;
    }
    else {
      iVar1 = rtw_hal_ops_check(param_1);
      bVar2 = false;
      if (iVar1 != 0) {
        iVar1 = hal_spec_init(param_1);
        bVar2 = iVar1 != 0;
      }
    }
  }
  return bVar2;
}
