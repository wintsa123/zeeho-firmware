// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 operator_new、QObject::QObject、QPalette::QPalette、QTextLayout::QTextLayout、QWidgetLineControl::init，使用字符串 "2textChanged(QString)"，并访问全局量 PTR_metaObject_41a330ac，读写参数对象字段。
// 名称：FUN_418e06b8
// 地址：0x418e06b8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418e06b8(int param_1)

{
  undefined2 uVar1;
  QObject *this;
  int *piVar2;
  QWidgetLineControl *pQVar3;
  QLineEdit *this_00;
  undefined4 local_6c;
  Connection aCStack_68 [68];

  this_00 = *(QLineEdit **)(param_1 + 4);
  this = operator_new(0x94);
  QObject::QObject(this,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41a330ac;
  *(undefined4 **)(this + 8) = &QArrayData::shared_null;
  QPalette::QPalette((QPalette *)(this + 0xc));
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined4 *)(this + 0x20) = 2;
  *(ushort *)(this + 0x24) = *(ushort *)(this + 0x24) & 0xfc00 | 0x100;
  *(undefined4 *)(this + 0x38) = 0x7fff;
  *(undefined4 *)(this + 0x3c) = 0xffffffff;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 0;
  *(undefined4 **)(this + 0x50) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x54) = 0;
  *(undefined4 *)(this + 0x60) = 0;
  *(undefined4 **)(this + 100) = &QArrayData::shared_null;
  *(undefined4 **)(this + 0x40) = &QListData::shared_null;
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 **)(this + 0x78) = &QArrayData::shared_null;
  *(undefined4 *)(this + 0x48) = 0;
  *(undefined4 *)(this + 0x4c) = 0;
  *(undefined4 *)(this + 0x58) = 0;
  *(undefined4 *)(this + 0x5c) = 0;
  *(undefined2 *)(this + 0x68) = 0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x7c) = 0;
  *(undefined4 *)(this + 0x80) = 0;
  QTextLayout::QTextLayout((QTextLayout *)(this + 0x84));
  this[0x88] = (QObject)0x0;
  *(undefined2 *)(this + 0x8a) = 0;
  *(undefined4 *)(this + 0x8c) = 0;
  *(undefined4 *)(this + 0x90) = 0;
  QWidgetLineControl::init((QString *)this);
  *(QObject **)(param_1 + 0x100) = this;
  QObject::setParent(this);
  pQVar3 = *(QWidgetLineControl **)(param_1 + 0x100);
  QTextLayout::setFont((QFont *)(pQVar3 + 0x84));
  QWidgetLineControl::updateDisplayText(pQVar3,false);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2textChanged(QString)",this_00,
                   "2textChanged(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2textEdited(QString)",this_00,
                   "1_q_textEdited(QString)",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2cursorPositionChanged(int,int)",
                   this_00,"1_q_cursorPositionChanged(int,int)",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2selectionChanged()",this_00,
                   "1_q_selectionChanged()",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2accepted()",this_00,
                   "2returnPressed()",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2editingFinished()",this_00,
                   "2editingFinished()",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2cursorPositionChanged(int,int)",
                   this_00,"1updateMicroFocus()",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2textChanged(QString)",this_00,
                   "1updateMicroFocus()",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2selectionChanged()",this_00,
                   "1update()",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2displayTextChanged(QString)",
                   this_00,"1update()",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_68,*(undefined4 *)(param_1 + 0x100),"2updateNeeded(QRect)",this_00,
                   "1_q_updateNeeded(QRect)",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QStyleOptionFrame::QStyleOptionFrame((QStyleOptionFrame *)aCStack_68);
  QLineEdit::initStyleOption(this_00,(QStyleOptionFrame *)aCStack_68);
  pQVar3 = *(QWidgetLineControl **)(param_1 + 0x100);
  piVar2 = (int *)QWidget::style((QWidget *)this_00);
  uVar1 = (**(code **)(*piVar2 + 0x78))(piVar2,0x23,aCStack_68,this_00,0);
  *(undefined2 *)(pQVar3 + 0x8a) = uVar1;
  QWidgetLineControl::updateDisplayText(pQVar3,false);
  QCursor::QCursor((QCursor *)&local_6c,4);
  QWidget::setCursor((QCursor *)this_00);
  QCursor::~QCursor((QCursor *)&local_6c);
  QWidget::setFocusPolicy((QWidget *)this_00,0xb);
  QWidget::setAttribute(this_00,0xe,1);
  local_6c = 0x70000;
  QSizePolicy::setControlType((QSizePolicy *)&local_6c,0x100);
  QWidget::setSizePolicy(this_00,local_6c);
  QWidget::setBackgroundRole((QWidget *)this_00,9);
  QWidget::setAttribute(this_00,0x21,1);
  QWidget::setAttribute(this_00,2,1);
  QWidget::setAcceptDrops((QWidget *)this_00,true);
  QWidget::setAttribute(this_00,0x58,1);
  QStyleOption::~QStyleOption((QStyleOption *)aCStack_68);
  return;
}
