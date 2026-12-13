// 功能：构造 sp 对象。
// 名称：sp
// 地址：0x168ee
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

/* android::sp<network::WMSItemCommon>::sp(network::WMSItemCommon*) */

sp<network::WMSItemCommon> * __thiscall
android::sp<network::WMSItemCommon>::sp(sp<network::WMSItemCommon> *this,WMSItemCommon *param_1)

{
  *(WMSItemCommon **)this = param_1;
  if (param_1 != (WMSItemCommon *)0x0) {
    android::RefBase::incStrong(param_1 + *(int *)(*(int *)param_1 + -0xc));
  }
  return this;
}
