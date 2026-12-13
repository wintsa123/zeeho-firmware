// 功能：功能未能确认；可见函数指针操作。
// 名称：impl_enablePcmHwInterface
// 地址：0x15090
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_enablePcmHwInterface(bool) */

void ISettingSourceAdaptor::impl_enablePcmHwInterface(bool param_1)

{
  (*(code *)&LAB_00014900)(*(undefined4 *)(param_1 + 4));
  return;
}
