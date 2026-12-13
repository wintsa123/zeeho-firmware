// 功能：QPalette：判断是否为 CopyOf。
// 名称：isCopyOf
// 地址：0x41aeb640
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::isCopyOf(QPalette const&) const */

bool __thiscall QPalette::isCopyOf(QPalette *this,QPalette *param_1)

{
  return *(int *)this == *(int *)param_1;
}
