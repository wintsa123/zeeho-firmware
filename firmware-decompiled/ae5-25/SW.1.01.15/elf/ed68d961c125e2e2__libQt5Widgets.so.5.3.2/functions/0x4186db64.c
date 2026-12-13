// 功能：QAction：设置 可见性。
// 名称：setVisible
// 地址：0x4186db64
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAction::setVisible(bool) */

void __thiscall QAction::setVisible(QAction *this,bool param_1)

{
  QActionPrivate QVar1;
  QActionGroup *this_00;
  uint uVar2;
  QActionPrivate *this_01;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  uVar2 = (uint)param_1;
  this_01 = *(QActionPrivate **)(this + 4);
  if ((-((int)((uint)(byte)this_01[0x80] << 0x1d) >> 0x1f) != uVar2) ||
     (-((int)((uint)(byte)this_01[0x80] << 0x1c) >> 0x1f) == uVar2)) {
    if (QCoreApplication::self == 0) {
      local_24[0] = '\x01';
      local_24[1] = '\0';
      local_24[2] = '\0';
      local_24[3] = '\0';
      local_24[4] = '/';
      local_24[5] = '\x04';
      local_24[6] = '\0';
      local_24[7] = '\0';
      local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qaction.cpp";
      local_18 = "void QAction::setVisible(bool)";
      local_14 = "default";
      QMessageLogger::warning
                (local_24,"QAction: Initialize QApplication before calling \'setVisible\'.");
    }
    else {
      QVar1 = (QActionPrivate)((byte)this_01[0x80] & 0xf3 | (byte)((uVar2 ^ 1) << 3) | param_1 << 2)
      ;
      this_01[0x80] = QVar1;
      if (uVar2 != 0) {
        if ((int)((uint)(byte)QVar1 << 0x1e) < 0) {
          param_1 = false;
        }
        else {
          this_00 = (QActionGroup *)FUN_4186e0fe(this_01 + 0x40);
          if (this_00 != (QActionGroup *)0x0) {
            param_1 = (bool)QActionGroup::isEnabled(this_00);
          }
        }
      }
      this_01[0x80] = (QActionPrivate)((byte)this_01[0x80] & 0xfe | param_1 & 1U);
      QActionPrivate::sendDataChanged(this_01);
    }
  }
  return;
}
