// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00013da8、QEvdevKeyboardManager::addKeyboard、QMessageLogger::warning、FUN_00012cea，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，读写参数对象字段。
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
