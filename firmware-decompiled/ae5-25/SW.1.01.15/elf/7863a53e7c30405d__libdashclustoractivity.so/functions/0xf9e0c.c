// 功能：BaseWidget：更新 Optional_information_voltage。
// 名称：update_Optional_information_voltage
// 地址：0xf9e0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_Optional_information_voltage(int) */

void __thiscall BaseWidget::update_Optional_information_voltage(BaseWidget *this,int param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  RefCount *local_3c;
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  RefCount *local_2c [2];

  iVar1 = (**(code **)(*(int *)this + 0x10c))();
  if ((iVar1 == 0) || (param_1 == 0)) goto LAB_000f9e4a;
  iVar1 = **(int **)(this + 0x44);
  if (this[0x1d0] == (BaseWidget)0x0) {
    if (0x23 < param_1 - 0x73U) {
      *(int *)(this + 0x1d4) = param_1;
      this[0x1d0] = (BaseWidget)0x1;
      goto LAB_000f9e44;
    }
LAB_000f9e34:
    pcVar2 = *(code **)(iVar1 + 0x2f8);
  }
  else {
    if (*(int *)(this + 0x1d4) < 0x73) {
      if (0x75 < param_1) {
LAB_000f9e80:
        this[0x1d0] = (BaseWidget)0x0;
        goto LAB_000f9e34;
      }
    }
    else if ((*(int *)(this + 0x1d4) < 0x97) || (param_1 < 0x94)) goto LAB_000f9e80;
LAB_000f9e44:
    pcVar2 = *(code **)(iVar1 + 0x2f4);
  }
  (*pcVar2)();
LAB_000f9e4a:
  QString::QString(aQStack_38,"%1.%2V");
  QString::number((int)aQStack_34,param_1 / 10);
  QString::arg(aQStack_30,aQStack_38,aQStack_34,0,0x20);
  QString::number((int)local_2c,param_1 % 10);
  QString::arg((QString *)&local_3c,aQStack_30,(QString *)local_2c,0,0x20);
  QString::~QString((QString *)local_2c);
  QString::~QString(aQStack_30);
  QString::~QString(aQStack_34);
  QString::~QString(aQStack_38);
  piVar3 = *(int **)(this + 0x44);
  pcVar2 = *(code **)(*piVar3 + 0x180);
  local_2c[0] = local_3c;
  QtPrivate::RefCount::ref(local_3c);
  (*pcVar2)(piVar3,(QString *)local_2c);
  QString::~QString((QString *)local_2c);
  piVar3 = *(int **)(this + 0x44);
  pcVar2 = *(code **)(*piVar3 + 0x184);
  local_2c[0] = local_3c;
  QtPrivate::RefCount::ref(local_3c);
  (*pcVar2)(piVar3,(QString *)local_2c,this[0x1d0]);
  QString::~QString((QString *)local_2c);
  piVar3 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc));
  if (*piVar3 == 1) {
    piVar3 = *(int **)(this + 0x44);
    pcVar2 = *(code **)(*piVar3 + 0x3b4);
    local_2c[0] = local_3c;
    QtPrivate::RefCount::ref(local_3c);
    (*pcVar2)(piVar3,(QString *)local_2c,this[0x1d0]);
    QString::~QString((QString *)local_2c);
  }
  QString::~QString((QString *)&local_3c);
  return;
}
