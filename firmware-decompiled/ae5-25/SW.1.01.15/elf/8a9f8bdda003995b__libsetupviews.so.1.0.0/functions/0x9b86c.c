// 功能：SetupRearFilter::slopeChange：在斜率列表中查找传入斜率值的索引并写回 this+0x34，找不到时打印红色错误日志并重置为 0；随后调用 changeSlope 应用并输出 slopeChange 日志。
// 名称：slopeChange
// 地址：0x9b86c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupRearFilter::slopeChange(int) */

void __thiscall SetupRearFilter::slopeChange(SetupRearFilter *this,int param_1)

{
  int iVar1;
  QDebug *pQVar2;
  int *piVar3;
  QList<int> *this_00;
  int local_34;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  this_00 = (QList<int> *)(this + 0x38);
  local_34 = param_1;
  iVar1 = QList<int>::indexOf(this_00,&local_34,0);
  *(int *)(this + 0x34) = iVar1;
  if (iVar1 == -1) {
    local_2c = 1;
    uStack_28 = 0x1ab;
    local_24 = "src/extendedview/setupaudioset.cpp";
    local_20 = "void SetupRearFilter::slopeChange(int)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Setup Audio]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[31m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"\x1b[1m");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"get slopeIndex failed.");
    QDebug::operator<<(pQVar2,"\x1b[0m \x1b[2m");
    QDebug::~QDebug(aQStack_30);
    *(undefined4 *)(this + 0x34) = 0;
  }
  QList<int>::at(this_00,*(int *)(this + 0x34));
  changeSlope((int)this);
  local_2c = 1;
  uStack_28 = 0x1b1;
  local_24 = "src/extendedview/setupaudioset.cpp";
  local_20 = "void SetupRearFilter::slopeChange(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Setup Audio]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slopeChange");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x1b1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,local_34);
  piVar3 = (int *)QList<int>::at(this_00,*(int *)(this + 0x34));
  QDebug::operator<<(pQVar2,*piVar3);
  QDebug::~QDebug(aQStack_30);
  return;
}
