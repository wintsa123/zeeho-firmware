// 功能：QPen：判断是否为 Solid。
// 名称：isSolid
// 地址：0x41b98932
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::isSolid() const */

bool __thiscall QPen::isSolid(QPen *this)

{
  return *(int *)(*(int *)(*(int *)this + 8) + 4) == 1;
}
