// 功能：构造 SetupPage 对象。
// 名称：SetupPage
// 地址：0x651e4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPage::SetupPage(QSharedPointer<SetupItemWithIcon>) */

SetupPage * __thiscall SetupPage::SetupPage(SetupPage *this,int *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QDebug aQStack_28 [4];
  int local_24;
  int local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  *(undefined ***)this = &PTR__SetupPage_00186ef4;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  if (*param_2 == 0) {
    local_24 = 1;
    local_20 = 0x65;
    local_1c = "src/setupcore/setupbase.cpp";
    local_18 = "SetupPage::SetupPage(QSharedPointer<SetupItemWithIcon>)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupbase]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"\x1b[31m");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"\x1b[1m");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"page\'s itemEntry is NULL,please check.");
    QDebug::operator<<(pQVar1,"\x1b[0m \x1b[2m");
    QDebug::~QDebug(aQStack_28);
  }
  local_24 = *param_2;
  local_20 = param_2[1];
  if (local_20 != 0) {
    FUN_00064ab8(&local_20);
  }
  iVar2 = *(int *)(this + 8);
  *(int *)(this + 8) = local_20;
  uVar3 = *(undefined4 *)(this + 4);
  *(int *)(this + 4) = local_24;
  if (iVar2 != 0) {
    local_24 = uVar3;
    local_20 = iVar2;
    FUN_00064b9e();
  }
  return this;
}
