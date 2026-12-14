// 功能：SetupRearFilter::clickSlope：按按钮文本是否含 Add 切换斜率索引 ±1 并在斜率列表长度内回绕，读取当前斜率值，打印 clickSlope 调试日志后调用 changeSlope 与 SetupFilterArea::setSlope。
// 名称：clickSlope
// 地址：0x9b72c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::clickSlope(QString) */

void __thiscall SetupRearFilter::clickSlope(SetupRearFilter *this,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  QDebug *pQVar3;
  int iVar4;
  QDebug aQStack_40 [4];
  QDebug aQStack_3c [4];
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  QString::QString((QString *)&local_34,"Add");
  iVar1 = QString::indexOf(param_2,(QString *)&local_34,0,1);
  QString::~QString((QString *)&local_34);
  iVar4 = *(int *)(this + 0x38);
  if (iVar1 == -1) {
    iVar1 = *(int *)(this + 0x34) + -1;
  }
  else {
    iVar1 = *(int *)(this + 0x34) + 1;
  }
  *(int *)(this + 0x34) = iVar1;
  if (iVar1 < 0) {
    *(int *)(this + 0x34) = (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8)) + -1;
  }
  if (*(int *)(iVar4 + 0xc) - *(int *)(iVar4 + 8) <= *(int *)(this + 0x34)) {
    *(undefined4 *)(this + 0x34) = 0;
  }
  piVar2 = (int *)QList<int>::at((QList<int> *)(this + 0x38),*(int *)(this + 0x34));
  iVar1 = *piVar2;
  local_34 = 1;
  uStack_30 = 0x18c;
  local_2c = "src/extendedview/setupaudioset.cpp";
  local_28 = "void SetupRearFilter::clickSlope(QString)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[Setup Audio]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"clickSlope");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,0x18c);
  QDebug::QDebug(aQStack_3c,pQVar3);
  ::operator<<(aQStack_38,aQStack_3c,(QList<int> *)(this + 0x38));
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_38,*(int *)(this + 0x34));
  QDebug::operator<<(pQVar3,iVar1);
  QDebug::~QDebug(aQStack_38);
  QDebug::~QDebug(aQStack_3c);
  QDebug::~QDebug(aQStack_40);
  changeSlope((int)this);
  SetupFilterArea::setSlope(*(SetupFilterArea **)(this + 0x2c),iVar1);
  return;
}
