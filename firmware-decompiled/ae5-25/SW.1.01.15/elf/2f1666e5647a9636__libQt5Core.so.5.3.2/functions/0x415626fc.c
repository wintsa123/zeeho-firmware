// 功能：功能未能确认；可见对 QAbstractFileEngine::entryList 的调用。
// 名称：FUN_415626fc
// 地址：0x415626fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415626fc(undefined4 param_1)

{
  QAbstractFileEngine::entryList();
  return param_1;
}
