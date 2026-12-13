// 功能：通过过程链接表转发对 QMap::~QMap 的调用。
// 名称：~QMap
// 地址：0x61760
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<SetupEqView::SetupBalanceMode,QList<int>>::~QMap
          (QMap<SetupEqView::SetupBalanceMode,QList<int>> *this)

{
  ~QMap(this);
  return;
}
