// 功能：功能未能确认；可见调用方 QFontEngine::addOutlineToPath。
// 名称：FUN_41b0fa82
// 地址：0x41b0fa82
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41b0fa82(int param_1)

{
  if (*(void **)(param_1 + 8) != (void *)(param_1 + 0x10)) {
    free(*(void **)(param_1 + 8));
  }
  return param_1;
}
