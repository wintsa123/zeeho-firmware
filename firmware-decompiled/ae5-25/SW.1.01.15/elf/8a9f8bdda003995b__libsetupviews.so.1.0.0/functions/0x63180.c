// 功能：通过过程链接表转发对 QMap::~QMap 的调用。
// 名称：~QMap
// 地址：0x63180
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

void __thiscall
QMap<SetupEqView::SetupEqMode,QList<int>>::~QMap(QMap<SetupEqView::SetupEqMode,QList<int>> *this)

{
  ~QMap(this);
  return;
}
