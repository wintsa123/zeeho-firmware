// 功能：构造 LoadAnima 对象。
// 名称：LoadAnima
// 地址：0x1665d0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* LoadAnima::LoadAnima(QRect, QString, QWidget*) */

LoadAnima * __thiscall LoadAnima::LoadAnima(LoadAnima *this)

{
  bool bVar1;
  QTimer *this_00;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined1 auStack_3c [4];
  code *local_38;
  undefined4 local_34;
  code *local_30;
  undefined4 local_2c;

  QWidget::QWidget((QWidget *)this,in_stack_00000008,0);
  *(undefined4 *)(this + 0x18) = 0;
  *(undefined4 *)(this + 0x1c) = 0;
  *(undefined **)(this + 8) = &DAT_0212fd70;
  *(undefined ***)this = &PTR_metaObject_0212fca0;
  piVar4 = (int *)*in_stack_00000004;
  iVar3 = *piVar4;
  *(int **)(this + 0x20) = piVar4;
  if (1 < iVar3 + 1U) {
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
  }
  QWidget::setGeometry((QRect *)this);
  this_00 = operator_new(0x18);
  QTimer::QTimer(this_00,(QObject *)this);
  *(QTimer **)(this + 0x18) = this_00;
  local_38 = QTimer::timeout;
  local_34 = 0;
  local_30 = slot_timeout;
  local_2c = 0;
  puVar2 = operator_new(0x10);
  *puVar2 = 1;
  puVar2[1] = QtPrivate::QSlotObject<void(LoadAnima::*)(),QtPrivate::List<>,void>::impl;
  puVar2[2] = local_30;
  puVar2[3] = local_2c;
  QObject::connectImpl
            (auStack_3c,this_00,&local_38,this,&local_30,puVar2,0,0,&QTimer::staticMetaObject);
  QMetaObject::Connection::~Connection(auStack_3c);
  return this;
}
