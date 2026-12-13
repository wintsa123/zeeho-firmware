// 功能：调用 QTimeLine::valueChanged 处理状态变化。
// 名称：FUN_41514466
// 地址：0x41514466
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41514466(int param_1,int param_2)

{
  int *piVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  QTimeLine *this;
  int iVar7;
  int iVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;

  this = *(QTimeLine **)(param_1 + 4);
  fVar10 = (float)QTimeLine::currentValue(this);
  iVar3 = QTimeLine::currentFrame(this);
  iVar9 = *(int *)(param_1 + 0x78);
  iVar7 = *(int *)(param_1 + 0x58);
  if (iVar9 == 1) {
    param_2 = iVar7 - param_2;
  }
  uVar13 = __aeabi_idivmod(param_2,iVar7);
  iVar5 = (int)((ulonglong)uVar13 >> 0x20);
  iVar4 = (int)uVar13;
  iVar8 = *(int *)(param_1 + 0x6c);
  iVar6 = *(int *)(param_1 + 0x68);
  if (iVar8 != iVar4) {
    *(int *)(param_1 + 0x6c) = iVar4;
  }
  if (iVar9 == 1) {
    iVar5 = iVar7 - iVar5;
  }
  *(int *)(param_1 + 0x70) = iVar5;
  bVar2 = false;
  if (iVar6 != 0) {
    if (*(int *)(param_1 + 0x6c) < iVar6) {
      bVar2 = false;
    }
    else {
      *(int *)(param_1 + 0x6c) = iVar6 + -1;
      bVar2 = true;
      if (iVar9 == 1) {
        iVar7 = 0;
      }
      *(int *)(param_1 + 0x70) = iVar7;
    }
  }
  iVar7 = QTimeLine::frameForTime((int)this);
  fVar11 = (float)QTimeLine::currentValue(this);
  fVar12 = fVar10 - fVar11;
  if (fVar12 < 0.0) {
    fVar12 = -fVar12;
  }
  if (fVar10 < 0.0) {
    fVar10 = -fVar10;
  }
  if (fVar11 < 0.0) {
    fVar11 = -fVar11;
  }
  if (fVar10 < fVar11) {
    fVar11 = fVar10;
  }
  if (fVar11 < fVar12 * 100000.0) {
    QTimeLine::currentValue(this);
    QTimeLine::valueChanged(this,0);
  }
  if (iVar3 != iVar7) {
    piVar1 = (int *)(param_1 + 0x60);
    if (*(int *)(param_1 + 0x78) != 0) {
      piVar1 = (int *)(param_1 + 0x5c);
    }
    if (((iVar8 != iVar4) && (!bVar2)) && (*piVar1 != iVar7)) {
      QTimeLine::frameChanged(this,*piVar1,0);
    }
    QTimeLine::frameChanged(this,iVar7,0);
  }
  if ((bVar2) && (*(int *)(param_1 + 0x7c) == 2)) {
    QTimeLine::stop(this);
    QMetaObject::activate
              ((QObject *)this,(QMetaObject *)&QTimeLine::staticMetaObject,3,(void **)0x0);
    return;
  }
  return;
}
