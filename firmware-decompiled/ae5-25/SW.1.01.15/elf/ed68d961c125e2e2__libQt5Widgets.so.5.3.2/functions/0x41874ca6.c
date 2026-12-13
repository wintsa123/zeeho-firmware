// 功能：功能未能确认；可见对 QBackingStore::resize 的调用。
// 名称：FUN_41874ca6
// 地址：0x41874ca6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41874ca6(int param_1)

{
  if (*(QSize **)(param_1 + 0x20) != (QSize *)0x0) {
    QBackingStore::resize(*(QSize **)(param_1 + 0x20));
  }
  return;
}
