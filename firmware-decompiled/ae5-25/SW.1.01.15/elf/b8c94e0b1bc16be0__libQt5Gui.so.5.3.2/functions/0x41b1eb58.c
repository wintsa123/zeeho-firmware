// 功能：QTextLayout：设置 CacheEnabled。
// 名称：setCacheEnabled
// 地址：0x41b1eb58
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextLayout::setCacheEnabled(bool) */

void __thiscall QTextLayout::setCacheEnabled(QTextLayout *this,bool param_1)

{
  *(byte *)(*(int *)this + 0x54) = *(byte *)(*(int *)this + 0x54) & 0xfd | param_1 << 1;
  return;
}
