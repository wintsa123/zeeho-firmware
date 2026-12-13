// 功能：功能未能确认；函数体调用了 FUN_41508cd0。
// 名称：captureCount
// 地址：0x41508ebc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExp::captureCount() const */

undefined4 __thiscall QRegExp::captureCount(QRegExp *this)

{
  FUN_41508cd0(*(undefined4 *)this);
  return *(undefined4 *)(**(int **)this + 0x18);
}
