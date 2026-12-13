// 功能：析构 QAction 对象。
// 名称：~QAction
// 地址：0x4186d5cc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::~QAction() */

QAction * __thiscall QAction::~QAction(QAction *this)

{
  ~QAction(this);
  operator_delete(this);
  return this;
}
