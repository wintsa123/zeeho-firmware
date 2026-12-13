// 功能：功能未能确认；可见对 QFileInfo::permissions 的调用。
// 名称：FUN_4191bf28
// 地址：0x4191bf28
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191bf28(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  QFileInfo::permissions();
  return;
}
