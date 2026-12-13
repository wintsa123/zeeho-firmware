// 功能：GridWidget：初始化 PagePoint。
// 名称：initPagePoint
// 地址：0x41e9e7a0
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* GridWidget::initPagePoint() */

void __thiscall GridWidget::initPagePoint(GridWidget *this)

{
  int iVar1;
  QDebug *pQVar2;
  SpIconButton *this_00;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  QList<SpIconButton*> *this_01;
  QRect *pQVar13;
  QDebug aQStack_58 [4];
  int local_54;
  int iStack_50;
  char *local_4c;
  char *local_48;
  char *local_44;
  QPixmap aQStack_40 [28];

  if (*(IconGrid **)(this + 0x2c) != (IconGrid *)0x0) {
    IconGrid::getCurrentPage(*(IconGrid **)(this + 0x2c));
    this_01 = (QList<SpIconButton*> *)(this + 0x30);
    iVar1 = IconGrid::getPageCount(*(IconGrid **)(this + 0x2c));
    iVar4 = *(int *)(*(int *)(this + 0x30) + 0xc);
    iVar7 = *(int *)(*(int *)(this + 0x30) + 8);
    local_54 = QString::fromAscii_helper(":/images/01_gsmpage_on",0x16);
    QPixmap::QPixmap(aQStack_40,(QString *)&local_54,0);
    QString::~QString((QString *)&local_54);
    local_54 = 1;
    iStack_50 = 0x21b;
    local_4c = "base/gridwidget.cpp";
    local_48 = "void GridWidget::initPagePoint()";
    local_44 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[IconGrid]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initPagePoint");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x21b);
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,iVar1);
    QDebug::operator<<(pQVar2,*(int *)(*(int *)(this + 0x30) + 0xc) -
                              *(int *)(*(int *)(this + 0x30) + 8));
    QDebug::~QDebug(aQStack_58);
    for (iVar9 = *(int *)(*(int *)(this + 0x30) + 0xc) - *(int *)(*(int *)(this + 0x30) + 8);
        iVar9 < iVar1; iVar9 = iVar9 + 1) {
      this_00 = operator_new(0xc0);
      SpIconButton::SpIconButton(this_00,(QWidget *)this);
      SpIconButton::setNormalImage((QPixmap *)this_00);
      if (**(uint **)(this + 0x30) < 2) {
        puVar3 = (undefined4 *)QListData::append();
        *puVar3 = this_00;
      }
      else {
        puVar3 = (undefined4 *)QList<SpIconButton*>::detach_helper_grow(this_01,0x7fffffff,1);
        *puVar3 = this_00;
      }
      if (iVar4 != iVar7) {
        QWidget::show();
      }
      local_54 = 1;
      iStack_50 = 0x224;
      local_4c = "base/gridwidget.cpp";
      local_48 = "void GridWidget::initPagePoint()";
      local_44 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[IconGrid]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initPagePoint");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x224);
      QDebug::operator<<(pQVar2,"new one");
      QDebug::~QDebug(aQStack_58);
    }
    iVar4 = iVar1;
    while( true ) {
      puVar5 = *(uint **)(this + 0x30);
      if ((int)(puVar5[3] - puVar5[2]) <= iVar4) break;
      piVar10 = (int *)puVar5[puVar5[2] + iVar4 + 4];
      if (-1 < iVar4) {
        if (1 < *puVar5) {
          QList<SpIconButton*>::detach_helper(this_01);
        }
        QListData::remove((int)this_01);
      }
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 0x10))(piVar10);
      }
      local_54 = 1;
      iStack_50 = 0x22d;
      local_4c = "base/gridwidget.cpp";
      local_48 = "void GridWidget::initPagePoint()";
      local_44 = "default";
      QMessageLogger::debug();
      pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[IconGrid]");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"initPagePoint");
      pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x22d);
      QDebug::operator<<(pQVar2,"remove one");
      iVar4 = iVar4 + 1;
      QDebug::~QDebug(aQStack_58);
    }
    iVar4 = QPixmap::width();
    iVar7 = QPixmap::height();
    iVar9 = IconGrid::getScrollV(*(IconGrid **)(this + 0x2c));
    iVar6 = *(int *)(this + 0x14);
    iVar8 = *(int *)(iVar6 + 0x18) - *(int *)(iVar6 + 0x10);
    iVar6 = *(int *)(iVar6 + 0x1c) - *(int *)(iVar6 + 0x14);
    if (iVar9 == 0) {
      iVar6 = iVar6 + -0x1d;
      iVar12 = iVar4 + 0x14;
      iVar8 = (iVar1 + -1) * -0x14 + ((iVar8 + 1) - iVar4 * iVar1) >> 1;
    }
    else {
      iVar8 = iVar8 + -0x13;
      iVar12 = iVar7 + 0x1e;
      iVar6 = (iVar1 + -1) * -0x1e + ((iVar6 + 1) - iVar7 * iVar1) >> 1;
    }
    for (iVar11 = 0; iVar11 < iVar1; iVar11 = iVar11 + 1) {
      pQVar13 = *(QRect **)
                 (*(int *)(this + 0x30) + (*(int *)(*(int *)(this + 0x30) + 8) + iVar11) * 4 + 0x10)
      ;
      local_4c = (char *)(iVar8 + iVar4 + -1);
      local_48 = (char *)(iVar6 + iVar7 + -1);
      local_54 = iVar8;
      iStack_50 = iVar6;
      QWidget::setGeometry(pQVar13);
      SpIconButton::setIsDown(SUB41(pQVar13,0));
      if (iVar9 == 0) {
        iVar8 = iVar8 + iVar12;
      }
      else {
        iVar6 = iVar6 + iVar12;
      }
    }
    QPixmap::~QPixmap(aQStack_40);
  }
  return;
}
