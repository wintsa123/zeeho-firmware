// 功能：实现 impl_setQualityOfAEC：设置、写入或发送数据；调用 ISettingAppAdaptor::impl_setQualityOfAEC、ISettingAppAdaptee::impl_setQualityOfAEC，读写参数对象字段，返回处理结果。
// 名称：impl_setQualityOfAEC
// 地址：0x150e8
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

/* ISettingAppAdaptor::impl_setQualityOfAEC(void*) */

void ISettingAppAdaptor::impl_setQualityOfAEC(void *param_1)

{
  void *in_r1;

  ISettingAppAdaptee::impl_setQualityOfAEC(*(ISettingAppAdaptee **)((int)param_1 + 4),in_r1);
  return;
}
