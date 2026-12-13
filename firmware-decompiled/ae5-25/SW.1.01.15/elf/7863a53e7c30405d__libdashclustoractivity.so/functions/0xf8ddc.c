// 功能：功能未能确认；可见对 ConfigWord::GetInstance、getPropertyTireisLearn 的调用。
// 名称：refreshBleTireTemperature
// 地址：0xf8ddc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refreshBleTireTemperature(int, bool) */

void __thiscall BaseWidget::refreshBleTireTemperature(BaseWidget *this,int param_1,bool param_2)

{
  byte bVar1;
  BaseWidget *pBVar2;
  int iVar3;
  int iVar4;
  QString *pQVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  code *pcVar11;
  uint uVar12;
  BaseWidget *local_30;
  RefCount *local_2c;
  uint uStack_28;

  uVar7 = (uint)param_2;
  local_30 = this;
  local_2c = (RefCount *)param_1;
  uStack_28 = uVar7;
  iVar3 = ConfigWord::GetInstance();
  iVar4 = param_1;
  if (*(byte *)(iVar3 + 0xc) >> 6 == 1) {
    uVar12 = (uint)*(byte *)(*(int *)(this + 0x80) + 0x28);
    uVar10 = (uint)*(byte *)(*(int *)(this + 0x80) + 0x3c);
    if (param_1 == 0xff) goto LAB_000f8e68;
    if (param_1 < 0x4c) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
  }
  else {
    iVar3 = ConfigWord::GetInstance();
    if (*(byte *)(iVar3 + 0xc) >> 6 != 2) {
      uVar10 = 0;
      uVar12 = 0;
      iVar4 = 0;
LAB_000f8e68:
      uVar8 = 0;
      goto LAB_000f8e10;
    }
    uVar12 = getPropertyTireisLearn(this,true);
    uVar10 = getPropertyTireisLearn(this,false);
    if (uVar7 == 0) {
      bVar1 = (*(byte **)(this + 300))[1];
    }
    else {
      bVar1 = **(byte **)(this + 300);
    }
    uVar8 = (bVar1 & 7) >> 2;
    if (param_1 == 0xff) goto LAB_000f8e10;
    param_1 = param_1 + -0x28;
  }
  iVar4 = 0xff;
LAB_000f8e10:
  local_30 = (BaseWidget *)&QArrayData::shared_null;
  if (param_1 == iVar4) {
    QString::QString((QString *)&local_2c,"--");
    pBVar2 = local_30;
    local_30 = (BaseWidget *)local_2c;
    local_2c = (RefCount *)pBVar2;
    QString::~QString((QString *)&local_2c);
    if (*(int *)(this + 0x114) == 0) {
      pcVar6 = &DAT_001943f8;
    }
    else {
      pcVar6 = &DAT_001943f4;
    }
    QString::append((QString *)&local_30,pcVar6);
  }
  else {
    if (*(int *)(this + 0x114) == 0) {
      QString::number((int)&local_2c,param_1);
      pQVar5 = (QString *)QString::append((QString *)&local_2c,&DAT_001943f8);
      QString::operator=((QString *)&local_30,pQVar5);
    }
    else {
      iVar4 = swap::C_to_F(param_1);
      QString::number((int)&local_2c,iVar4);
      pQVar5 = (QString *)QString::append((QString *)&local_2c,&DAT_001943f4);
      QString::operator=((QString *)&local_30,pQVar5);
    }
    QString::~QString((QString *)&local_2c);
  }
  if (uVar7 == 0) {
    if (uVar10 != 0) {
      piVar9 = *(int **)(this + 0x44);
      pcVar11 = *(code **)(*piVar9 + 0x15c);
      local_2c = (RefCount *)local_30;
      QtPrivate::RefCount::ref((RefCount *)local_30);
      (*pcVar11)(piVar9,(QString *)&local_2c,uVar8);
      QString::~QString((QString *)&local_2c);
      this[0x155] = SUB41(uVar8,0);
    }
  }
  else if (uVar12 != 0) {
    piVar9 = *(int **)(this + 0x44);
    pcVar11 = *(code **)(*piVar9 + 0x158);
    local_2c = (RefCount *)local_30;
    QtPrivate::RefCount::ref((RefCount *)local_30);
    (*pcVar11)(piVar9,(QString *)&local_2c,uVar8);
    QString::~QString((QString *)&local_2c);
    this[0x154] = SUB41(uVar8,0);
  }
  QString::~QString((QString *)&local_30);
  return;
}
