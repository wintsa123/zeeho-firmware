// 功能：功能未能确认。
// 名称：leading
// 地址：0x1b020
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::leading() const */

int __thiscall QFontEngineFT::leading(QFontEngineFT *this)

{
  return *(int *)(this + 0x518) + (*(int *)(this + 0x51c) - *(int *)(this + 0x514));
}
