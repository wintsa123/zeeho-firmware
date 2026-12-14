// 功能：实现 invalidate：处理相关业务逻辑；调用 QTextEngine::invalidate、freeMemory、FUN_41b1dc1c、resetFontEngineCache，根据条件分支处理，读写参数对象字段，返回处理结果。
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
