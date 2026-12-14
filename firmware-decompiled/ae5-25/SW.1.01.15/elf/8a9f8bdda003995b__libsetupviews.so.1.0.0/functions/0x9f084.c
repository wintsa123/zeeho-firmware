// 功能：SetupNcmTest::clickedNcmOn：记录按钮点击日志并读取 SpLockButton::isDown 输出 ncmon/ncmoff 状态日志。
// 名称：clickedNcmOn
// 地址：0x9f084
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::clickedNcmOn() */

void SetupNcmTest::clickedNcmOn(void)

{
  QDebug *pQVar1;
  int iVar2;
  char *pcVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x37;
  local_1c = "src/extendedview/setupncmtest.cpp";
  local_18 = "void SetupNcmTest::clickedNcmOn()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupncmtest]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"clickedNcmOn");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x37);
  iVar2 = SpLockButton::isDown();
  if (iVar2 == 0) {
    pcVar3 = "ncmoff";
  }
  else {
    pcVar3 = "ncmon";
  }
  QDebug::operator<<(pQVar1,pcVar3);
  QDebug::~QDebug(aQStack_28);
  return;
}
