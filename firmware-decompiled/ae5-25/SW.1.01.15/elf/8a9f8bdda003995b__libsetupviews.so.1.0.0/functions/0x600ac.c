// 功能：通过过程链接表转发对 QMap::detach 的调用。
// 名称：detach
// 地址：0x600ac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<SetupEqView::SetupEqMode,QList<int>>::detach(QMap<SetupEqView::SetupEqMode,QList<int>> *this)

{
  detach(this);
  return;
}
