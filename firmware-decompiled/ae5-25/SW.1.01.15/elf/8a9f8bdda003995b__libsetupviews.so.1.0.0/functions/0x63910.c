// 功能：通过过程链接表转发对 QList::detach_helper_grow 的调用。
// 名称：detach_helper_grow
// 地址：0x63910
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QList<SpSetupSlider*>::detach_helper_grow(QList<SpSetupSlider*> *this,int param_1,int param_2)

{
  detach_helper_grow(this,param_1,param_2);
  return;
}
