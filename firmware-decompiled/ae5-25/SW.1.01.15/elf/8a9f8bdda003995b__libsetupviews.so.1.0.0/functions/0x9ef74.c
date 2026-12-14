// 功能：SetupNcmTest::reutrnBtnClicked：关闭 NCM 测试界面并打印 exit NCM test. 日志。
// 名称：reutrnBtnClicked
// 地址：0x9ef74
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupNcmTest::reutrnBtnClicked() */

void SetupNcmTest::reutrnBtnClicked(void)

{
  QDebug *pQVar1;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  QObject::deleteLater();
  local_1c = 1;
  uStack_18 = 0x2d;
  local_14 = "src/extendedview/setupncmtest.cpp";
  local_10 = "void SetupNcmTest::reutrnBtnClicked()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[setupncmtest]");
  QDebug::operator<<(pQVar1,"exit NCM test.");
  QDebug::~QDebug(aQStack_20);
  return;
}
