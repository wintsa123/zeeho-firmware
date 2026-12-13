// 功能：通过过程链接表转发对 android::sp::sp 的调用。
// 名称：sp
// 地址：0x11a58
// 组件：libservice_common.so
// 反编译器：Ghidra 12.2

void __thiscall android::sp<android::IInterface>::sp(sp<android::IInterface> *this,sp *param_1)

{
  sp(this,param_1);
  return;
}
