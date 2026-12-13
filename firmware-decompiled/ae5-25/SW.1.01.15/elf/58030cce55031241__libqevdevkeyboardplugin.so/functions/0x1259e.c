// 功能：功能未能确认；可见对 QMessageLogger::warning 的调用。
// 名称：FUN_0001259e
// 地址：0x1259e
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

void FUN_0001259e(int param_1,undefined4 param_2)

{
  int local_28;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  local_28 = FUN_00013da8(param_2,param_1 + 8);
  if (local_28 == 0) {
    local_24[0] = '\x01';
    local_24[1] = '\0';
    local_24[2] = '\0';
    local_24[3] = '\0';
    local_24[4] = '\x7f';
    local_24[5] = '\0';
    local_24[6] = '\0';
    local_24[7] = '\0';
    local_1c =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/platformsupport/input/evdevkeyboard/qevdevkeyboardmanager.cpp"
    ;
    local_18 = "void QEvdevKeyboardManager::addKeyboard(const QString&)";
    local_14 = "default";
    QMessageLogger::warning(local_24,"Failed to open keyboard");
  }
  else {
    FUN_00012cea(param_1 + 0x10,param_2,&local_28);
  }
  return;
}
