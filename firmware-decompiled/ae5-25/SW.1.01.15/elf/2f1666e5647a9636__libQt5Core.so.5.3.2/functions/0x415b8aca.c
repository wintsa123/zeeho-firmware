// 功能：将调用转交给 qt_safe_select。
// 名称：select
// 地址：0x415b8aca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEventDispatcherUNIX::select(int, fd_set*, fd_set*, fd_set*, timespec*) */

void __thiscall
QEventDispatcherUNIX::select
          (QEventDispatcherUNIX *this,int param_1,fd_set *param_2,fd_set *param_3,fd_set *param_4,
          timespec *param_5)

{
  qt_safe_select(param_1,param_2,param_3,param_4,param_5);
  return;
}
