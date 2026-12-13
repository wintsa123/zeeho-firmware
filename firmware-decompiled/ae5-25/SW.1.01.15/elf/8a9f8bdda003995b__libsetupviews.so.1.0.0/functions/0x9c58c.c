// 功能：SetupFilterArea：查找 NearestSlope。
// 名称：findNearestSlope
// 地址：0x9c58c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* SetupFilterArea::findNearestSlope(float) */

float __thiscall SetupFilterArea::findNearestSlope(SetupFilterArea *this,float param_1)

{
  Node *pNVar1;
  RefCount *this_00;
  float *pfVar2;
  QDebug *pQVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined4 *local_44;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_44 = &QListData::shared_null;
  if (_QItemDelegate < *(int *)(*(int *)(this + 0x5c) + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)&local_44);
    }
    else {
      puVar5 = &SetupStrIdConst::setupCvbsDisplay + _read;
      this_00 = (RefCount *)QListData::detach((int)&local_44);
      FUN_0008f71c(local_44 + local_44[2] + 4,local_44 + local_44[3] + 4,puVar5);
      iVar4 = QtPrivate::RefCount::deref(this_00);
      if (iVar4 == 0) {
        QListData::dispose((Data *)this_00);
      }
    }
  }
  for (pNVar1 = (Node *)QHashData::firstNode(*(QHashData **)(this + 0x5c));
      *(Node **)(this + 0x5c) != pNVar1; pNVar1 = (Node *)QHashData::nextNode(pNVar1)) {
    QList<float>::append((QList<float> *)&local_44,(float *)(pNVar1 + 0xc));
  }
  iVar4 = local_44[2];
  iVar6 = local_44[3];
  fVar10 = param_1;
  if (0 < iVar6 - iVar4) {
    iVar7 = 0;
    fVar11 = 65535.0;
    do {
      pfVar2 = (float *)QList<float>::at((QList<float> *)&local_44,iVar7);
      iVar7 = iVar7 + 1;
      fVar9 = *pfVar2;
      if (fVar9 < param_1) {
        fVar8 = param_1 - fVar9;
      }
      else {
        fVar8 = fVar9 - param_1;
      }
      if (fVar8 < fVar11) {
        fVar10 = fVar9;
        fVar11 = fVar8;
      }
    } while (iVar7 != iVar6 - iVar4);
    local_3c = 1;
    uStack_38 = 0x4d2;
    local_34 = "src/extendedview/setupaudioset.cpp";
    local_30 = "qreal SetupFilterArea::findNearestSlope(qreal)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"find");
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,fVar10);
    pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_1);
    QDebug::operator<<(pQVar3,fVar11);
    QDebug::~QDebug(aQStack_40);
  }
  QList<float>::~QList((QList<float> *)&local_44);
  return fVar10;
}
