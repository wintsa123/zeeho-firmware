// 功能：功能未能确认；可见对 QFileSystemWatcher::removePath 的调用。
// 名称：FUN_41921c3a
// 地址：0x41921c3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921c3a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_14;

  uStack_14 = param_2;
  FUN_419224ee(&uStack_14,param_1 + 8,param_3,param_4,param_1);
  QFileSystemWatcher::removePath(*(QString **)(param_1 + 0x1c));
  FUN_41921a88(&uStack_14);
  return;
}
