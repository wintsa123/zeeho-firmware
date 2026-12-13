// 功能：BaseWidget：更新 TRIP1。
// 名称：update_TRIP1
// 地址：0xf9470
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_TRIP1(int) */

void __thiscall BaseWidget::update_TRIP1(BaseWidget *this,int param_1)

{
  int *piVar1;
  code *pcVar2;
  uint in_fpscr;
  double dVar3;
  RefCount *local_3c;
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  RefCount *local_2c [2];

  if (*(int *)(this + 0x11c) == 1) {
    dVar3 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    param_1 = (int)(longlong)(dVar3 * 0.621);
  }
  QString::QString(aQStack_38,"%1.%2");
  QString::number((int)aQStack_34,param_1 / 10);
  QString::arg(aQStack_30,aQStack_38,aQStack_34,0,0x20);
  QString::number((int)local_2c,param_1 % 10);
  QString::arg((QString *)&local_3c,aQStack_30,(QString *)local_2c,0,0x20);
  QString::~QString((QString *)local_2c);
  QString::~QString(aQStack_30);
  QString::~QString(aQStack_34);
  QString::~QString(aQStack_38);
  piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  if (*piVar1 == 1) {
    piVar1 = *(int **)(this + 0x44);
    pcVar2 = *(code **)(*piVar1 + 0x39c);
    local_2c[0] = local_3c;
    QtPrivate::RefCount::ref(local_3c);
    (*pcVar2)(piVar1,(QString *)local_2c);
    QString::~QString((QString *)local_2c);
  }
  piVar1 = *(int **)(this + 0x44);
  pcVar2 = *(code **)(*piVar1 + 0x1dc);
  local_2c[0] = local_3c;
  QtPrivate::RefCount::ref(local_3c);
  (*pcVar2)(piVar1,(QString *)local_2c);
  QString::~QString((QString *)local_2c);
  QString::~QString((QString *)&local_3c);
  return;
}
