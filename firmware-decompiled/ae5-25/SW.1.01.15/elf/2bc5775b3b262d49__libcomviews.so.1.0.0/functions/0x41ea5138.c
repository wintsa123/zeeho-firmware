// 功能：构造 ComPassWord 对象。
// 名称：ComPassWord
// 地址：0x41ea5138
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComPassWord::ComPassWord(QRect, QWidget*) */

ComPassWord * __thiscall ComPassWord::ComPassWord(ComPassWord *this)

{
  void *pvVar1;
  QDebug *pQVar2;
  QTimer *this_00;
  QList<SpDisLabel*> *this_01;
  undefined4 in_stack_00000004;
  Connection aCStack_74 [4];
  Connection aCStack_70 [4];
  Connection aCStack_6c [4];
  Connection aCStack_68 [4];
  Connection aCStack_64 [4];
  Connection aCStack_60 [4];
  Connection aCStack_5c [4];
  Connection aCStack_58 [4];
  Connection aCStack_54 [4];
  Connection aCStack_50 [4];
  Connection aCStack_4c [4];
  QDebug aQStack_48 [4];
  undefined4 local_44;
  undefined4 uStack_40;
  char *local_3c;
  char *local_38;
  char *local_34;

  QWidget::QWidget((QWidget *)this,in_stack_00000004,0);
  *(undefined ***)this = &PTR_metaObject_41f054b4;
  *(undefined ***)(this + 8) = &PTR__ComPassWord_41f05584;
  pvVar1 = operator_new(0x80);
  *(void **)(this + 0x18) = pvVar1;
  this_01 = (QList<SpDisLabel*> *)(this + 0x1c);
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  local_44 = 1;
  uStack_40 = 0x11;
  local_3c = "dialog/compassword.cpp";
  local_38 = "ComPassWord::ComPassWord(QRect, QWidget*)";
  local_34 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[ComPassWord]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"ComPassWord");
  QDebug::operator<<(pQVar2,0x11);
  QDebug::~QDebug(aQStack_48);
  Ui_PassWordForm::setupUi(*(Ui_PassWordForm **)(this + 0x18),(QWidget *)this);
  QList<SpDisLabel*>::append(this_01,(SpDisLabel **)(*(int *)(this + 0x18) + 0x28));
  QList<SpDisLabel*>::append(this_01,(SpDisLabel **)(*(int *)(this + 0x18) + 0x2c));
  QList<SpDisLabel*>::append(this_01,(SpDisLabel **)(*(int *)(this + 0x18) + 0x30));
  QList<SpDisLabel*>::append(this_01,(SpDisLabel **)(*(int *)(this + 0x18) + 0x34));
  QObject::connect(aCStack_74,*(undefined4 *)(*(int *)(this + 0x18) + 0x58),"2released()",this,
                   "1clickNumBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_74);
  QObject::connect(aCStack_70,*(undefined4 *)(*(int *)(this + 0x18) + 0x5c),"2released()",this,
                   "1clickNumBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_70);
  QObject::connect(aCStack_6c,*(undefined4 *)(*(int *)(this + 0x18) + 0x60),"2released()",this,
                   "1clickNumBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_6c);
  QObject::connect(aCStack_68,*(undefined4 *)(*(int *)(this + 0x18) + 100),"2released()",this,
                   "1clickNumBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_68);
  QObject::connect(aCStack_64,*(undefined4 *)(*(int *)(this + 0x18) + 0x68),"2released()",this,
                   "1clickNumBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_64);
  QObject::connect(aCStack_60,*(undefined4 *)(*(int *)(this + 0x18) + 0x6c),"2released()",this,
                   "1clickNumBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_60);
  QObject::connect(aCStack_5c,*(undefined4 *)(*(int *)(this + 0x18) + 0x70),"2released()",this,
                   "1clickNumBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_5c);
  QObject::connect(aCStack_58,*(undefined4 *)(*(int *)(this + 0x18) + 0x74),"2released()",this,
                   "1clickNumBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_58);
  QObject::connect(aCStack_54,*(undefined4 *)(*(int *)(this + 0x18) + 0x78),"2released()",this,
                   "1clickNumBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_54);
  QObject::connect(aCStack_50,*(undefined4 *)(*(int *)(this + 0x18) + 0x7c),"2released()",this,
                   "1clickNumBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_50);
  QObject::connect(aCStack_4c,*(undefined4 *)(*(int *)(this + 0x18) + 0x44),"2btnClicked(QString)",
                   this,"1clickDeleteBtn()",0);
  QMetaObject::Connection::~Connection(aCStack_4c);
  QObject::connect(aQStack_48,*(undefined4 *)(*(int *)(this + 0x18) + 4),"2releaseMask(QPoint)",this
                   ,"2exit()",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_48);
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x20) = this_00;
  QObject::connect((Connection *)&local_44,this_00,"2timeout()",this,"1delaySendFinished()",0);
  QMetaObject::Connection::~Connection((Connection *)&local_44);
  QWidget::setGeometry(this);
  return this;
}
