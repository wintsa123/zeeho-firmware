// 功能：析构 QPaintEngine 对象。
// 名称：~QPaintEngine
// 地址：0x41b7a3cc
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPaintEngine::~QPaintEngine() */

QPaintEngine * __thiscall QPaintEngine::~QPaintEngine(QPaintEngine *this)

{
  *(undefined **)this = &DAT_41bf27e4;
  if (*(int **)(this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)(this + 0x10) + 4))();
  }
  return this;
}
