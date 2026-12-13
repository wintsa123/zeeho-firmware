// 功能：析构 QToolBox 对象。
// 名称：~QToolBox
// 地址：0x419030ac
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QToolBox::~QToolBox() */

QToolBox * __thiscall QToolBox::~QToolBox(QToolBox *this)

{
  *(undefined ***)this = &PTR_metaObject_41a2bbb8;
  *(undefined ***)(this + 8) = &PTR__QToolBox_41a2bc90;
  QFrame::~QFrame((QFrame *)this);
  return this;
}
