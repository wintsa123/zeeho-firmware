// 功能：BaseWidget：更新 instantaneous_fuel_2Hz。
// 名称：update_instantaneous_fuel_2Hz
// 地址：0xf9fa0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_instantaneous_fuel_2Hz(int) */

void __thiscall BaseWidget::update_instantaneous_fuel_2Hz(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  int *piVar2;
  QString *this_00;
  int iVar3;
  code *pcVar4;
  RefCount *local_40;
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  RefCount *local_30;
  RefCount *local_2c [2];

  piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc));
  if (*piVar2 == 2) {
    iVar3 = param_1;
    if (0xc6 < param_1) {
      iVar3 = 199;
    }
    local_40 = (RefCount *)&QArrayData::shared_null;
    if ((*(int *)(this + 0x11c) == 1) && (0 < param_1)) {
      iVar3 = swap::Lkm_to_MPG(iVar3);
    }
    if (iVar3 < 1) {
      QString::QString((QString *)&local_30,"--.-");
      pRVar1 = local_30;
      local_30 = local_40;
      local_40 = pRVar1;
      this_00 = (QString *)&local_30;
    }
    else {
      this_00 = aQStack_3c;
      QString::QString(this_00,"%1.%2");
      QString::number((int)aQStack_38,iVar3 / 10);
      QString::arg(aQStack_34,this_00,aQStack_38,0,0x20);
      QString::number((int)&local_30,iVar3 % 10);
      QString::arg((QString *)local_2c,aQStack_34,(QString *)&local_30,0,0x20);
      pRVar1 = local_2c[0];
      local_2c[0] = local_40;
      local_40 = pRVar1;
      QString::~QString((QString *)local_2c);
      QString::~QString((QString *)&local_30);
      QString::~QString(aQStack_34);
      QString::~QString(aQStack_38);
    }
    QString::~QString(this_00);
    piVar2 = *(int **)(this + 0x44);
    pcVar4 = *(code **)(*piVar2 + 0x3bc);
    local_2c[0] = local_40;
    QtPrivate::RefCount::ref(local_40);
    (*pcVar4)(piVar2,(QString *)local_2c);
    QString::~QString((QString *)local_2c);
    QString::~QString((QString *)&local_40);
  }
  return;
}
