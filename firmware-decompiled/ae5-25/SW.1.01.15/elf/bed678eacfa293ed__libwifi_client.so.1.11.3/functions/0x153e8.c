// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp
// 地址：0x153e8
// 组件：libwifi_client.so.1.11.3
// 反编译器：Ghidra 12.2

void __thiscall
android::sp<network::WMSItemCommon>::sp(sp<network::WMSItemCommon> *this,WMSItemCommon *param_1)

{
  sp(this,param_1);
  return;
}
