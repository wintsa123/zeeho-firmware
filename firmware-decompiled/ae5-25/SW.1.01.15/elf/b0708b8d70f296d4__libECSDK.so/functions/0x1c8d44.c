// 功能：实现 EC_KEY_set_conv_form：设置、写入或发送数据；调用 EC_GROUP_set_point_conversion_form，根据条件分支处理，读写参数对象字段。
// 名称：EC_KEY_set_conv_form
// 地址：0x1c8d44
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void EC_KEY_set_conv_form(EC_KEY *eckey,point_conversion_form_t cform)

{
  *(point_conversion_form_t *)(eckey + 0x14) = cform;
  if (*(EC_GROUP **)(eckey + 4) == (EC_GROUP *)0x0) {
    return;
  }
  EC_GROUP_set_point_conversion_form(*(EC_GROUP **)(eckey + 4),cform);
  return;
}
