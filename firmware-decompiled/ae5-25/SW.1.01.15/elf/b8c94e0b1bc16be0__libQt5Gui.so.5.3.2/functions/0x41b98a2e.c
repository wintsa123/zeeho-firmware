// 功能：构造 QPen 对象。
// 名称：QPen
// 地址：0x41b98a2e
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::QPen(QPen const&) */

QPen * __thiscall QPen::QPen(QPen *this,QPen *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_41ade9bc();
  return this;
}
