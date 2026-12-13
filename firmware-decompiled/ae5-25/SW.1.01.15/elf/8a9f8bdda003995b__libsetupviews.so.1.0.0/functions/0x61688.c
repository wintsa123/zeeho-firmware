// 功能：通过过程链接表转发对 QMapData::findNode 的调用。
// 名称：findNode
// 地址：0x61688
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMapData<SetupEqView::SetupBalanceMode,QList<int>>::findNode
          (QMapData<SetupEqView::SetupBalanceMode,QList<int>> *this,SetupBalanceMode *param_1)

{
  findNode(this,param_1);
  return;
}
