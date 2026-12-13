// 功能：BaseWidget：更新 Optional_information_cruis。
// 名称：update_Optional_information_cruis
// 地址：0x1003f0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::update_Optional_information_cruis(int) */

void __thiscall BaseWidget::update_Optional_information_cruis(BaseWidget *this,int param_1)

{
  RefCount *pRVar1;
  QDebug *pQVar2;
  int iVar3;
  QString *this_00;
  int *piVar4;
  code *pcVar5;
  uint in_fpscr;
  double dVar6;
  QDebug aQStack_54 [4];
  QDateTime aQStack_50 [4];
  RefCount *local_4c;
  RefCount *pRStack_48;
  RefCount *local_44;
  RefCount *local_40;
  RefCount *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = (RefCount *)0x1;
  uStack_38 = 0xa4b;
  local_34 = "../../../baseview/basewidget.cpp";
  local_30 = "void BaseWidget::update_Optional_information_cruis(int)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_54,"[BaseWidget]");
  QDateTime::currentDateTime();
  QString::QString((QString *)&local_4c,"yyyy-MM-dd hh:mm:ss");
  QDateTime::toString((QString *)&pRStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&pRStack_48);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0xa4b);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"update_Optional_information_cruis");
  QString::QString((QString *)&local_44,"===|update_Optional_information_cruis: %1");
  QString::arg((QString *)&local_40,(QString *)&local_44,param_1,0,10,0x20);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(QString *)&local_40);
  QDebug::operator<<(pQVar2,endl);
  QString::~QString((QString *)&local_40);
  QString::~QString((QString *)&local_44);
  QString::~QString((QString *)&pRStack_48);
  QString::~QString((QString *)&local_4c);
  QDateTime::~QDateTime(aQStack_50);
  QDebug::~QDebug(aQStack_54);
  local_4c = (RefCount *)&QArrayData::shared_null;
  iVar3 = ConfigWord::GetInstance();
  if ((*(char *)(iVar3 + 10) == -0x80) ||
     (iVar3 = ConfigWord::GetInstance(), *(char *)(iVar3 + 10) == -0x7f)) {
    if (param_1 == 0xffff) {
      QString::QString((QString *)&pRStack_48,"0");
      pRVar1 = local_4c;
      local_4c = pRStack_48;
      pRStack_48 = pRVar1;
      this_00 = (QString *)&pRStack_48;
    }
    else {
      if (0xfd < param_1) {
        param_1 = 0xfe;
      }
      if (*(int *)(this + 0x11c) == 1) {
        dVar6 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
        param_1 = (int)(longlong)(dVar6 * 0.621);
      }
      QString::number((int)&local_44,param_1);
      pRVar1 = local_44;
      local_44 = local_4c;
      local_4c = pRVar1;
      this_00 = (QString *)&local_44;
    }
  }
  else if (param_1 == 0xffff) {
    QString::QString((QString *)&local_40,"0");
    pRVar1 = local_40;
    local_40 = local_4c;
    local_4c = pRVar1;
    this_00 = (QString *)&local_40;
  }
  else {
    if (0x3e6 < param_1) {
      param_1 = 999;
    }
    if (*(int *)(this + 0x11c) == 1) {
      dVar6 = (double)VectorSignedToFloat(param_1,(byte)(in_fpscr >> 0x16) & 3);
      param_1 = (int)(longlong)(dVar6 * 0.621);
      if (0x26b < param_1) {
        param_1 = 0x26c;
      }
    }
    QString::number((int)&local_3c,param_1);
    pRVar1 = local_3c;
    local_3c = local_4c;
    local_4c = pRVar1;
    this_00 = (QString *)&local_3c;
  }
  QString::~QString(this_00);
  piVar4 = (int *)QList<int>::operator[]((QList<int> *)(this + 0x40),*(int *)(this + 0x1cc));
  if (*piVar4 == 0) {
    piVar4 = *(int **)(this + 0x44);
    pcVar5 = *(code **)(*piVar4 + 0x3ac);
    local_3c = local_4c;
    QtPrivate::RefCount::ref(local_4c);
    (*pcVar5)(piVar4,(QString *)&local_3c);
    QString::~QString((QString *)&local_3c);
  }
  piVar4 = *(int **)(this + 0x44);
  pcVar5 = *(code **)(*piVar4 + 0x17c);
  local_3c = local_4c;
  QtPrivate::RefCount::ref(local_4c);
  (*pcVar5)(piVar4,(QString *)&local_3c);
  QString::~QString((QString *)&local_3c);
  QString::~QString((QString *)&local_4c);
  return;
}
