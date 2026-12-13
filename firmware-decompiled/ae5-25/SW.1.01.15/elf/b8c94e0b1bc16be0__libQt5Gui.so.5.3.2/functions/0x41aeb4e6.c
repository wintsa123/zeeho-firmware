// 功能：QPalette：判断是否为 Equal。
// 名称：isEqual
// 地址：0x41aeb4e6
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::isEqual(QPalette::ColorGroup, QPalette::ColorGroup) const */

undefined4 __thiscall QPalette::isEqual(QPalette *this,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  char local_2c [8];
  char *local_24;
  char *local_20;
  char *local_1c;

  uVar3 = param_2;
  if (2 < (int)param_2) {
    if (param_2 == 4) {
      uVar3 = (byte)this[4] & 0xf;
    }
    else {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = 'I';
      local_2c[5] = '\x03';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      uVar3 = 0;
      local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qpalette.cpp";
      local_20 = "bool QPalette::isEqual(QPalette::ColorGroup, QPalette::ColorGroup) const";
      local_1c = "default";
      QMessageLogger::warning(local_2c,"QPalette::brush: Unknown ColorGroup(1): %d",param_2);
    }
  }
  uVar2 = param_3;
  if (2 < (int)param_3) {
    if (param_3 == 4) {
      uVar2 = (byte)this[4] & 0xf;
    }
    else {
      local_2c[0] = '\x01';
      local_2c[1] = '\0';
      local_2c[2] = '\0';
      local_2c[3] = '\0';
      local_2c[4] = 'Q';
      local_2c[5] = '\x03';
      local_2c[6] = '\0';
      local_2c[7] = '\0';
      uVar2 = 0;
      local_24 = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/gui/kernel/qpalette.cpp";
      local_20 = "bool QPalette::isEqual(QPalette::ColorGroup, QPalette::ColorGroup) const";
      local_1c = "default";
      QMessageLogger::warning(local_2c,"QPalette::brush: Unknown ColorGroup(2): %d",param_3);
    }
  }
  if (uVar3 != uVar2) {
    iVar4 = 1;
    do {
      iVar1 = QBrush::operator==((QBrush *)(uVar3 * 0x50 + iVar4 * 4 + *(int *)this),
                                 (QBrush *)(uVar2 * 0x50 + iVar4 * 4 + *(int *)this));
      if (iVar1 == 0) {
        return 0;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0x15);
  }
  return 1;
}
