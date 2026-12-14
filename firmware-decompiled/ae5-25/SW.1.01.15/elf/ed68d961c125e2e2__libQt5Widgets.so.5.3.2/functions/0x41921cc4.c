// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_419224ee、QFileSystemWatcher::files、QFileSystemWatcher::removePaths、FUN_41873d40、QFileSystemWatcher::directories，读写参数对象字段。
// 名称：FUN_41921cc4
// 地址：0x41921cc4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921cc4(int param_1)

{
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [4];
  QStringList aQStack_1c [8];

  FUN_419224ee(auStack_24,param_1 + 8);
  QFileSystemWatcher::files();
  QFileSystemWatcher::removePaths(aQStack_1c);
  FUN_41873d40(aQStack_1c);
  FUN_41873d40(auStack_20);
  QFileSystemWatcher::directories();
  QFileSystemWatcher::removePaths(aQStack_1c);
  FUN_41873d40(aQStack_1c);
  FUN_41873d40(auStack_20);
  FUN_41921a88(auStack_24);
  return;
}
