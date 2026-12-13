// 功能：通过过程链接表转发对 QEventDispatcherUNIX::select 的调用。
// 名称：select
// 地址：0x414d0640
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall
QEventDispatcherUNIX::select
          (QEventDispatcherUNIX *this,int param_1,fd_set *param_2,fd_set *param_3,fd_set *param_4,
          timespec *param_5)

{
  select(this,param_1,param_2,param_3,param_4,param_5);
  return;
}
