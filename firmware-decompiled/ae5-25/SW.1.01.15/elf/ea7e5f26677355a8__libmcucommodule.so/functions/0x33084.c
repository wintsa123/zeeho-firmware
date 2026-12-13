// 功能：析构 DialogControl 对象。
// 名称：~DialogControl
// 地址：0x33084
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::~DialogControl() */

DialogControl * __thiscall DialogControl::~DialogControl(DialogControl *this)

{
  *(undefined ***)this = &PTR_metaObject_00097d1c;
  QTimer::~QTimer((QTimer *)(this + 100));
  QString::~QString((QString *)(this + 0x34));
  QString::~QString((QString *)(this + 0xc));
  QList<DIALOG_INFO>::~QList((QList<DIALOG_INFO> *)(this + 8));
  QObject::~QObject((QObject *)this);
  return this;
}
