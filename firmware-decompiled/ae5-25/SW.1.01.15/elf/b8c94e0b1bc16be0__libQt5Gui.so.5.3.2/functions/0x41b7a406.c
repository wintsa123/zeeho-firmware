// 功能：功能未能确认；可见对 QPaintEngineState::painter 的调用。
// 名称：painter
// 地址：0x41b7a406
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::painter() const */

void __thiscall QPaintEngine::painter(QPaintEngine *this)

{
  if (*(QPaintEngineState **)(this + 4) == (QPaintEngineState *)0x0) {
    return;
  }
  QPaintEngineState::painter(*(QPaintEngineState **)(this + 4));
  return;
}
