// 功能：实现 impl_getOutPutSource：查询、读取或获取所需数据；调用 ISettingSourceAdaptor::impl_getOutPutSource、ISettingSourceAdaptee::impl_getOutPutSource，读写参数对象字段，返回处理结果。
// 名称：impl_getOutPutSource
// 地址：0x15070
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingSourceAdaptor::impl_getOutPutSource(char const*) */

void ISettingSourceAdaptor::impl_getOutPutSource(char *param_1)

{
  char *in_r1;

  ISettingSourceAdaptee::impl_getOutPutSource(*(ISettingSourceAdaptee **)(param_1 + 4),in_r1);
  return;
}
