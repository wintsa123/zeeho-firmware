// 功能：构造 Parklines 对象。
// 名称：Parklines
// 地址：0x88530
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* Parklines::Parklines(QWidget*) */

Parklines * __thiscall Parklines::Parklines(Parklines *this,QWidget *param_1)

{
  undefined4 uVar1;
  code *pcVar2;
  Connection aCStack_3c [4];
  Connection aCStack_38 [4];
  Connection aCStack_34 [4];
  Connection aCStack_30 [4];
  QString aQStack_2c [4];
  int *local_28;
  int local_24;
  int *local_20;
  int local_1c;

  QWidget::QWidget((QWidget *)this,param_1,0);
  *(undefined ***)(this + 8) = &PTR__Parklines_00189850;
  *(undefined ***)this = &PTR_metaObject_00189780;
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 **)(this + 0x18) = &QListData::shared_null;
  *(undefined4 **)(this + 0x1c) = &QListData::shared_null;
  *(undefined4 *)(this + 0x2c) = 0xffffffff;
  *(undefined4 *)(this + 0x30) = 0;
  *(undefined4 *)(this + 0x34) = 4;
  this[0x38] = (Parklines)((byte)this[0x38] & 0xfc | 3);
  initBtn(this);
  QObject::connect((Connection *)&local_20,this,"2paintFinished()",this,"1startStream()",2);
  QMetaObject::Connection::~Connection((Connection *)&local_20);
  spappframework::ModuleManager::self();
  pcVar2 = *(code **)(*local_28 + 0x30);
  QString::QString(aQStack_2c,"setupmodule");
  (*pcVar2)((Connection *)&local_20,local_28,aQStack_2c);
  QString::~QString(aQStack_2c);
  uVar1 = (**(code **)(*local_20 + 0x40))();
  QObject::connect(aCStack_3c,this,"2takeScreen()",uVar1,"1takeScreen()",0);
  QMetaObject::Connection::~Connection(aCStack_3c);
  uVar1 = (**(code **)(*local_20 + 0x40))();
  QObject::connect(aCStack_38,this,"2untakeScreen()",uVar1,"1untakeScreen()",0);
  QMetaObject::Connection::~Connection(aCStack_38);
  uVar1 = (**(code **)(*local_20 + 0x40))();
  QObject::connect(aCStack_34,this,"2streamOff()",uVar1,"1parkStreamOff()",0);
  QMetaObject::Connection::~Connection(aCStack_34);
  uVar1 = (**(code **)(*local_20 + 0x40))();
  QObject::connect(aCStack_30,this,"2streamOn()",uVar1,"1parkStreamOn()",0);
  QMetaObject::Connection::~Connection(aCStack_30);
  uVar1 = (**(code **)(*local_20 + 0x40))();
  QObject::connect(aQStack_2c,this,"2updateParkLineHandle(const QList<QPoint> &)",uVar1,
                   "1updateHandle(const QList<QPoint> &)",0);
  QMetaObject::Connection::~Connection((Connection *)aQStack_2c);
  takeScreen(this);
  if (local_1c != 0) {
    FUN_00087918();
  }
  if (local_24 != 0) {
    FUN_00087918();
  }
  return this;
}
