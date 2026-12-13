// 功能：通过过程链接表转发对 QList::detach_helper_grow 的调用。
// 名称：detach_helper_grow
// 地址：0x47d90
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

void __thiscall
QList<CCallbacllAdapter<DashTheme01,void>>::detach_helper_grow
          (QList<CCallbacllAdapter<DashTheme01,void>> *this,int param_1,int param_2)

{
  detach_helper_grow(this,param_1,param_2);
  return;
}
