// 功能：功能未能确认；可见对 refreshUphy、QMessageLogger::debug 的调用。
// 名称：uphyAddClicked
// 地址：0x8badc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupUsbTest::uphyAddClicked() */

void __thiscall SetupUsbTest::uphyAddClicked(SetupUsbTest *this)

{
  QDebug *pQVar1;
  uint uVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar2 = *(uint *)(this + 0x38);
  if (*(int *)(this + 0x34) == 0) {
    if (uVar2 - 0x61 < 0x1f) {
      uVar2 = uVar2 - 1;
      goto LAB_0008baf0;
    }
    if (0x1e < uVar2 - 0x40) {
      if (uVar2 == 0x60) {
        uVar2 = 0x40;
      }
      else if (uVar2 == 0) {
        uVar2 = 0x40;
      }
      goto LAB_0008baf0;
    }
  }
  else if ((uVar2 & 0x1f) == 0x1f) goto LAB_0008baf0;
  uVar2 = uVar2 + 1;
LAB_0008baf0:
  *(uint *)(this + 0x38) = uVar2;
  refreshUphy(this);
  local_24 = 1;
  uStack_20 = 0xb6;
  local_1c = "src/extendedview/setupusbtest.cpp";
  local_18 = "void SetupUsbTest::uphyAddClicked()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[SetupUsbTest]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"uphyAddClicked");
  QDebug::operator<<(pQVar1,uVar2);
  QDebug::~QDebug(aQStack_28);
  return;
}
