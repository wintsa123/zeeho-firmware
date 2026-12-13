// 功能：BaseWidget：初始化 Optionalinformation。
// 名称：initOptionalinformation
// 地址：0x100870
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::initOptionalinformation() */

void __thiscall BaseWidget::initOptionalinformation(BaseWidget *this)

{
  int *piVar1;
  int iVar2;
  QDebug *pQVar3;
  int iVar4;
  QDebug aQStack_cc [4];
  QDateTime aQStack_c8 [4];
  QString aQStack_c4 [4];
  QString aQStack_c0 [4];
  undefined4 local_bc;
  undefined4 uStack_b8;
  char *local_b4;
  char *local_b0;
  char *local_ac;
  char local_a8 [132];

  local_a8[0] = '\0';
  local_a8[1] = '\0';
  local_a8[2] = '\0';
  local_a8[3] = '\0';
  memset(local_a8 + 4,0,0x7c);
  for (iVar4 = 0;
      iVar4 < *(int *)(*(int *)(this + 0x3c) + 0xc) - *(int *)(*(int *)(this + 0x3c) + 8);
      iVar4 = iVar4 + 1) {
    piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x3c),iVar4);
    property_get(*(undefined4 *)(this + (*piVar1 + 6) * 4),local_a8,"exist");
    iVar2 = strcmp(local_a8,"yes");
    if (iVar2 == 0) {
      local_bc = 1;
      uStack_b8 = 0xcf;
      local_b4 = "../../../baseview/basewidget.cpp";
      local_b0 = "void BaseWidget::initOptionalinformation()";
      local_ac = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_cc,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_c4,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_c0);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_c0);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0xcf);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"initOptionalinformation");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"initOptionalinformation 1:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_a8);
      QDebug::operator<<(pQVar3,endl);
      QString::~QString(aQStack_c0);
      QString::~QString(aQStack_c4);
      QDateTime::~QDateTime(aQStack_c8);
      QDebug::~QDebug(aQStack_cc);
      *(int *)(this + 0x1c8) = iVar4;
      break;
    }
  }
  iVar4 = 0;
  do {
    if (*(int *)(*(int *)(this + 0x40) + 0xc) - *(int *)(*(int *)(this + 0x40) + 8) <= iVar4) {
LAB_00100a5a:
      updateOptionalinformation1View(this);
      updateOptionalinformation2View(this);
      return;
    }
    piVar1 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),iVar4);
    property_get(*(undefined4 *)(this + *piVar1 * 4 + 0x24),local_a8,"exist");
    iVar2 = strcmp(local_a8,"yes");
    if (iVar2 == 0) {
      local_bc = 1;
      uStack_b8 = 0xd7;
      local_b4 = "../../../baseview/basewidget.cpp";
      local_b0 = "void BaseWidget::initOptionalinformation()";
      local_ac = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_cc,"[BaseWidget]");
      QDateTime::currentDateTime();
      QString::QString(aQStack_c4,"yyyy-MM-dd hh:mm:ss");
      QDateTime::toString(aQStack_c0);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_c0);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0xd7);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"initOptionalinformation");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"initOptionalinformation 2:");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,local_a8);
      QDebug::operator<<(pQVar3,endl);
      QString::~QString(aQStack_c0);
      QString::~QString(aQStack_c4);
      QDateTime::~QDateTime(aQStack_c8);
      QDebug::~QDebug(aQStack_cc);
      *(int *)(this + 0x1cc) = iVar4;
      goto LAB_00100a5a;
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
