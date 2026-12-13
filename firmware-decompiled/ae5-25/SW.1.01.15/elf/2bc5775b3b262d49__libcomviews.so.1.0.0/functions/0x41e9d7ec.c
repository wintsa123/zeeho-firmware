// 功能：IconGrid：初始化 PosData。
// 名称：initPosData
// 地址：0x41e9d7ec
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* IconGrid::initPosData(int, QSize const&) */

int __thiscall IconGrid::initPosData(IconGrid *this,int param_1,QSize *param_2)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int local_70;
  int local_60;
  QDebug aQStack_40 [4];
  int local_3c;
  int iStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  if (param_1 < 1) {
    local_70 = 1;
  }
  else {
    iVar5 = *(int *)param_2;
    iVar6 = *(int *)(param_2 + 4);
    iVar15 = iVar5 + -0x28;
    iVar14 = iVar6 + -0x3c;
    iVar3 = iVar15 / 200;
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    iVar7 = iVar14 / 0xe6;
    if (iVar7 < 1) {
      iVar7 = 1;
    }
    iVar13 = iVar7 * iVar3;
    local_70 = __aeabi_idiv(param_1 + iVar13 + -1,iVar13);
    if (*(int *)(this + 0x18) != 0) {
      local_3c = 1;
      iStack_38 = 0x3b;
      local_34 = "base/gridwidget.cpp";
      local_30 = "int IconGrid::initPosData(int, const QSize&)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[IconGrid]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initPosData");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3b);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"last currentPage");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x18));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"count in page");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x28));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x18) * *(int *)(this + 0x28));
      QDebug::operator<<(pQVar1,iVar13);
      QDebug::~QDebug(aQStack_40);
      uVar2 = __aeabi_idiv(*(int *)(this + 0x18) * *(int *)(this + 0x28),iVar13);
      local_3c = 1;
      iStack_38 = 0x3d;
      local_34 = "base/gridwidget.cpp";
      local_30 = "int IconGrid::initPosData(int, const QSize&)";
      local_2c = "default";
      *(undefined4 *)(this + 0x18) = uVar2;
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[IconGrid]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initPosData");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x3d);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"currentPage");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,*(int *)(this + 0x18));
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"count in page");
      QDebug::operator<<(pQVar1,iVar13);
      QDebug::~QDebug(aQStack_40);
    }
    *(int *)(this + 0x28) = iVar13;
    iVar15 = __aeabi_idiv(iVar3 * -0xb4 + iVar15,iVar3 + 1);
    iVar14 = __aeabi_idiv(iVar7 * -200 + iVar14,iVar7 + 1);
    iVar8 = iVar14 + 0x1e;
    iVar9 = iVar15 + 0x14;
    iVar10 = iVar15 + 0xb4;
    iVar11 = iVar14 + 200;
    local_3c = 1;
    iStack_38 = 0x4b;
    local_34 = "base/gridwidget.cpp";
    local_30 = "int IconGrid::initPosData(int, const QSize&)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[IconGrid]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"initPosData");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4b);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"count");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,param_1);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"column");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar3);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"row");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,iVar7);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"page");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,local_70);
    QDebug::operator<<(pQVar1,iVar9);
    QDebug::~QDebug(aQStack_40);
    local_3c = *(int *)(this + 0x34);
    *(undefined4 **)(this + 0x34) = &QListData::shared_null;
    QList<QPoint>::~QList((QList<QPoint> *)&local_3c);
    iVar4 = 0;
    iVar17 = 0;
    iVar13 = iVar9;
    iVar16 = iVar8;
    local_60 = iVar9;
    while( true ) {
      iVar15 = iVar15 + iVar5;
      iVar14 = iVar14 + iVar6;
      if (iVar4 == local_70) break;
      iVar12 = 0;
      iVar18 = iVar17;
      while( true ) {
        iVar17 = iVar18 + iVar3;
        do {
          iVar18 = iVar18 + 1;
          local_3c = iVar13;
          iStack_38 = iVar16;
          QList<QPoint>::append((QList<QPoint> *)(this + 0x34),(QList<QPoint> *)&local_3c);
          iVar13 = iVar13 + iVar10;
          if (param_1 <= iVar18) {
            return local_70;
          }
        } while (iVar18 != iVar17);
        iVar12 = iVar12 + 1;
        iVar16 = iVar16 + iVar11;
        if (iVar7 == iVar12) break;
        iVar13 = local_60;
        iVar18 = iVar17;
      }
      iVar4 = iVar4 + 1;
      if (this[0x24] == (IconGrid)0x0) {
        iVar13 = iVar15 + 0x14;
        iVar16 = iVar8;
        local_60 = iVar13;
      }
      else {
        iVar13 = iVar9;
        iVar16 = iVar14 + 0x1e;
      }
    }
  }
  return local_70;
}
