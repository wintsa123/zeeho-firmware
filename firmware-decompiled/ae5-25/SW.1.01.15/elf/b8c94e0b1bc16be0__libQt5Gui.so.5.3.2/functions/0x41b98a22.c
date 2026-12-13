// 功能：QPen：判断是否为 Detached。
// 名称：isDetached
// 地址：0x41b98a22
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::isDetached() */

bool __thiscall QPen::isDetached(QPen *this)

{
  return **(int **)this == 1;
}
