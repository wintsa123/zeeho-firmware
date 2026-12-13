// 功能：BaseWidget：更新 TRIP1_AVERAGE_SPD。
// 名称：update_TRIP1_AVERAGE_SPD
// 地址：0xf9a90
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_TRIP1_AVERAGE_SPD(int) */

void __thiscall BaseWidget::update_TRIP1_AVERAGE_SPD(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  int *piVar2;
  QString *this_00;
  code *pcVar3;
  uint in_fpscr;
  double dVar4;
  RefCount *local_30;
  RefCount *pRStack_2c;
  RefCount *local_28;
  RefCount *local_24 [2];

  piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),*(int *)(this + 0x1c8));
  if (*piVar2 != 1) {
    return;
  }
  piVar2 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc));
  if (*piVar2 != 5) {
    return;
  }
  local_30 = (RefCount *)&QArrayData::shared_null;
  if (*(int *)(this + 0x11c) == 1) {
    dVar4 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
    param_1 = (int)(longlong)(dVar4 * 0.621);
  }
  if (param_1 < 1) {
    this_00 = (QString *)&pRStack_2c;
    QString::QString(this_00,"--");
    pRVar1 = local_30;
    local_30 = pRStack_2c;
    pRStack_2c = pRVar1;
  }
  else {
    if (param_1 < 0xbaf) {
      QString::number((int)local_24,param_1 / 10);
      pRVar1 = local_24[0];
      local_24[0] = local_30;
      local_30 = pRVar1;
      this_00 = (QString *)local_24;
      goto LAB_000f9b06;
    }
    this_00 = (QString *)&local_28;
    QString::QString(this_00,"0");
    pRVar1 = local_28;
    local_28 = local_30;
    local_30 = pRVar1;
  }
LAB_000f9b06:
  QString::~QString(this_00);
  piVar2 = *(int **)(this + 0x44);
  pcVar3 = *(code **)(*piVar2 + 0x3d4);
  local_24[0] = local_30;
  QtPrivate::RefCount::ref(local_30);
  (*pcVar3)(piVar2,(QString *)local_24);
  QString::~QString((QString *)local_24);
  QString::~QString((QString *)&local_30);
  return;
}
