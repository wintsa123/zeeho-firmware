// 功能：QPen：设置 Cosmetic。
// 名称：setCosmetic
// 地址：0x41b98ef4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPen::setCosmetic(bool) */

void __thiscall QPen::setCosmetic(QPen *this,bool param_1)

{
  detach(this);
  *(byte *)(*(int *)this + 0x24) = *(byte *)(*(int *)this + 0x24) & 0xfe | param_1;
  return;
}
