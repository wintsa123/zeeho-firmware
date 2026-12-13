// 功能：将调用转交给 ISettingAppAdaptee::impl_destroy。
// 名称：impl_destroy
// 地址：0x150f0
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingAppAdaptor::impl_destroy(void*) */

void __thiscall ISettingAppAdaptor::impl_destroy(ISettingAppAdaptor *this,void *param_1)

{
  ISettingAppAdaptee::impl_destroy(*(ISettingAppAdaptee **)(this + 4),param_1);
  return;
}
