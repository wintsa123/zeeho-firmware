// 功能：将调用转交给 ISettingSourceAdaptee::impl_createSource，不传入参数。
// 名称：impl_createSource
// 地址：0x150a0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_createSource() */

void ISettingSourceAdaptor::impl_createSource(void)

{
  ISettingSourceAdaptee::impl_createSource();
  return;
}
