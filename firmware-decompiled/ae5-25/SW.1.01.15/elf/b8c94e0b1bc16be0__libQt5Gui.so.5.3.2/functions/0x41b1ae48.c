// 功能：功能未能确认；可见对 freeMemory、resetFontEngineCache 的调用。
// 名称：invalidate
// 地址：0x41b1ae48
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::invalidate() */

void __thiscall QTextEngine::invalidate(QTextEngine *this)

{
  freeMemory();
  *(undefined4 *)(this + 0x44) = 0;
  *(undefined4 *)(this + 0x48) = 0;
  if (*(int *)(this + 0x6c) != 0) {
    FUN_41b1dc1c(*(int *)(this + 0x6c) + 0xc);
  }
  resetFontEngineCache(this);
  return;
}
