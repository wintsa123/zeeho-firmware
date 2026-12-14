// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QFileInfo::isDir、FUN_41948604、QDirModelPrivate::node、QMessageLogger::warning，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 LAB_41946ede，根据条件分支处理。
// 名称：FUN_41946ebc
// 地址：0x41946ebc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41946ebc(int param_1,int param_2,int param_3)

{
  int iVar1;
  char local_24 [8];
  char *local_1c;
  char *local_18;
  char *local_14;

  if (param_2 < 0) {
    return 0;
  }
  if (param_3 == 0) {
    param_3 = param_1 + 0x58;
  }
  else {
    iVar1 = QFileInfo::isDir();
    if (iVar1 == 0) goto LAB_41946ede;
  }
  if (*(char *)(param_3 + 0x10) == '\0') {
    FUN_41948604(param_1,param_3);
  }
LAB_41946ede:
  iVar1 = *(int *)(param_3 + 0xc);
  if (param_2 < *(int *)(iVar1 + 4)) {
    return iVar1 + param_2 * 0x14 + *(int *)(iVar1 + 0xc);
  }
  local_24[0] = '\x01';
  local_24[1] = '\0';
  local_24[2] = '\0';
  local_24[3] = '\0';
  local_24[4] = -0x5a;
  local_24[5] = '\x04';
  local_24[6] = '\0';
  local_24[7] = '\0';
  local_1c = "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/itemviews/qdirmodel.cpp"
  ;
  local_18 =
  "QDirModelPrivate::QDirNode* QDirModelPrivate::node(int, QDirModelPrivate::QDirNode*) const";
  local_14 = "default";
  QMessageLogger::warning(local_24,"node: the row does not exist");
  return 0;
}
