// 功能：QFont：判断是否为 CopyOf。
// 名称：isCopyOf
// 地址：0x41b09a46
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::isCopyOf(QFont const&) const */

bool __thiscall QFont::isCopyOf(QFont *this,QFont *param_1)

{
  return *(int *)this == *(int *)param_1;
}
