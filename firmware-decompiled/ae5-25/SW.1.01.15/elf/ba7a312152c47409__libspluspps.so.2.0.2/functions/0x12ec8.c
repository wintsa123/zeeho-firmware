// 功能：通过过程链接表转发对 splus_shared_ptr::sp::operator= 的调用。
// 名称：operator=
// 地址：0x12ec8
// 组件：libspluspps.so.2.0.2
// 反编译器：Ghidra 12.2

void __thiscall
splus_shared_ptr::sp<splus_pps::Subscriber::Notifier>::operator=
          (sp<splus_pps::Subscriber::Notifier> *this,sp *param_1)

{
  operator=(this,param_1);
  return;
}
