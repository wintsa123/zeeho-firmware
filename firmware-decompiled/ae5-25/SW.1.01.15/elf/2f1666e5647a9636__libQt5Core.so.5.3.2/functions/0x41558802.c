// 功能：QIODevice：设置 TextModeEnabled。
// 名称：setTextModeEnabled
// 地址：0x41558802
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::setTextModeEnabled(bool) */

void __thiscall QIODevice::setTextModeEnabled(QIODevice *this,bool param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  iVar3 = *(int *)(this + 4);
  iVar1 = isOpen(this);
  if (iVar1 == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = -0x26;
    local_24[5] = '\x01';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/io/qiodevice.cpp";
    local_18 = "void QIODevice::setTextModeEnabled(bool)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"QIODevice::setTextModeEnabled: The device is not open");
  }
  else {
    uVar2 = *(uint *)(iVar3 + 0x40);
    if (param_1) {
      uVar2 = uVar2 | 0x10;
    }
    else {
      uVar2 = uVar2 & 0xffffffef;
    }
    *(uint *)(iVar3 + 0x40) = uVar2;
  }
  return;
}
