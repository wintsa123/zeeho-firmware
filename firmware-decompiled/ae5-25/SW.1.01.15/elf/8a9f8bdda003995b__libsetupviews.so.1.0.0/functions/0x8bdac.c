// 功能：功能未能确认；可见对 UsbControl::getInstance、UsbControl::setUsbTestMode 的调用。
// 名称：TEST_SE0
// 地址：0x8bdac
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::TEST_SE0() */

void SetupUsbTest::TEST_SE0(void)

{
  undefined4 uVar1;
  QDebug *pQVar2;
  QDebug aQStack_20 [4];
  undefined4 local_1c;
  undefined4 uStack_18;
  char *local_14;
  char *local_10;
  char *local_c;

  uVar1 = UsbControl::getInstance();
  UsbControl::setUsbTestMode(uVar1,3);
  local_1c = 1;
  uStack_18 = 0x16c;
  local_14 = "src/extendedview/setupusbtest.cpp";
  local_10 = "void SetupUsbTest::TEST_SE0()";
  local_c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)QDebug::operator<<(aQStack_20,"[QT]");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupUsbTest]");
  QDebug::operator<<(pQVar2,"Setup--TEST_SE0");
  QDebug::~QDebug(aQStack_20);
  return;
}
