// 功能：通过过程链接表转发对 QMap::insert 的调用。
// 名称：insert
// 地址：0x62134
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<SetupEqView::SetupBalanceMode,QList<int>>::insert
          (QMap<SetupEqView::SetupBalanceMode,QList<int>> *this,SetupBalanceMode *param_1,
          QList *param_2)

{
  insert(this,param_1,param_2);
  return;
}
