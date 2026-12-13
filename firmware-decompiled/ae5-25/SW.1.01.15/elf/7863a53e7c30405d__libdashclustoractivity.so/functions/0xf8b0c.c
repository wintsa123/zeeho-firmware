// 功能：功能未能确认；可见对 ConfigWord::GetInstance、getPropertyTireisLearn 的调用。
// 名称：refreshBleTirePressure
// 地址：0xf8b0c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::refreshBleTirePressure(int, bool) */

void __thiscall BaseWidget::refreshBleTirePressure(BaseWidget *this,int param_1,bool param_2)

{
  byte bVar1;
  RefCount *pRVar2;
  int iVar3;
  QString *pQVar4;
  char *pcVar5;
  int extraout_r1;
  uint uVar6;
  int *piVar7;
  code *pcVar8;
  bool bVar9;
  bool bVar10;
  uint local_54;
  uint local_50;
  RefCount *local_40;
  QString aQStack_3c [4];
  QString aQStack_38 [4];
  QString aQStack_34 [4];
  QString aQStack_30 [4];
  RefCount *local_2c [2];

  iVar3 = ConfigWord::GetInstance();
  if (*(byte *)(iVar3 + 0xc) >> 6 == 1) {
    local_54 = (uint)*(byte *)(*(int *)(this + 0x80) + 0x28);
    local_50 = (uint)*(byte *)(*(int *)(this + 0x80) + 0x3c);
    if (param_2) {
      bVar10 = 0x8a < (uint)param_1;
      bVar9 = param_1 == 0x8b;
    }
    else {
      bVar10 = 0x9e < (uint)param_1;
      bVar9 = param_1 == 0x9f;
    }
    if (bVar10 && !bVar9) {
      iVar3 = -1;
      if (param_1 < 10000) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
      goto LAB_000f8b50;
    }
    iVar3 = -1;
  }
  else {
    iVar3 = ConfigWord::GetInstance();
    if (*(byte *)(iVar3 + 0xc) >> 6 != 2) {
      iVar3 = 0;
      local_54 = 0;
      local_50 = 0;
      uVar6 = 0;
      goto LAB_000f8b50;
    }
    local_54 = getPropertyTireisLearn(this,true);
    local_50 = getPropertyTireisLearn(this,false);
    if (param_2) {
      bVar1 = **(byte **)(this + 300);
    }
    else {
      bVar1 = (*(byte **)(this + 300))[1];
    }
    if (-1 < (int)((uint)bVar1 << 0x1f)) {
      uVar6 = (bVar1 & 3) >> 1;
      iVar3 = 0x3ff;
      goto LAB_000f8b50;
    }
    iVar3 = 0x3ff;
  }
  uVar6 = 0xffffffff;
LAB_000f8b50:
  local_40 = (RefCount *)&QArrayData::shared_null;
  if (iVar3 == param_1) {
    QString::QString((QString *)local_2c,"--");
    pRVar2 = local_2c[0];
    local_2c[0] = local_40;
    local_40 = pRVar2;
    QString::~QString((QString *)local_2c);
    if (*(int *)(this + 0x128) == 0) {
      pcVar5 = "bar";
    }
    else if (*(int *)(this + 0x128) == 2) {
      pcVar5 = "psi";
    }
    else {
      pcVar5 = "kPa";
    }
    QString::append((QString *)&local_40,pcVar5);
  }
  else {
    if (*(int *)(this + 0x128) == 0) {
      __aeabi_idivmod(param_1,10);
      if (4 < extraout_r1) {
        param_1 = param_1 + 10;
      }
      QString::QString(aQStack_3c,"%1.%2");
      QString::number((int)aQStack_38,param_1 / 100);
      QString::arg(aQStack_34,aQStack_3c,aQStack_38,0,0x20);
      QString::number((int)aQStack_30,(param_1 / 10) % 10);
      QString::arg((QString *)local_2c,aQStack_34,aQStack_30,0,0x20);
      pQVar4 = (QString *)QString::append((QString *)local_2c,"bar");
      QString::operator=((QString *)&local_40,pQVar4);
      QString::~QString((QString *)local_2c);
      QString::~QString(aQStack_30);
      QString::~QString(aQStack_34);
      QString::~QString(aQStack_38);
      pQVar4 = aQStack_3c;
    }
    else {
      if (*(int *)(this + 0x128) == 2) {
        iVar3 = swap::kPa_to_Psi(param_1);
        QString::number((int)local_2c,iVar3);
        pQVar4 = (QString *)QString::append((QString *)local_2c,"psi");
        QString::operator=((QString *)&local_40,pQVar4);
      }
      else {
        QString::number((int)local_2c,param_1);
        pQVar4 = (QString *)QString::append((QString *)local_2c,"kPa");
        QString::operator=((QString *)&local_40,pQVar4);
      }
      pQVar4 = (QString *)local_2c;
    }
    QString::~QString(pQVar4);
  }
  if (param_2) {
    if (local_54 != 0) {
      piVar7 = *(int **)(this + 0x44);
      pcVar8 = *(code **)(*piVar7 + 0x14c);
      local_2c[0] = local_40;
      QtPrivate::RefCount::ref(local_40);
      (*pcVar8)(piVar7,(QString *)local_2c,uVar6 != 0);
      QString::~QString((QString *)local_2c);
      *(uint *)(this + 0x14c) = uVar6;
    }
  }
  else if (local_50 != 0) {
    piVar7 = *(int **)(this + 0x44);
    pcVar8 = *(code **)(*piVar7 + 0x150);
    local_2c[0] = local_40;
    QtPrivate::RefCount::ref(local_40);
    (*pcVar8)(piVar7,(QString *)local_2c,uVar6 != 0);
    QString::~QString((QString *)local_2c);
    *(uint *)(this + 0x150) = uVar6;
  }
  QString::~QString((QString *)&local_40);
  return;
}
