// 功能：实现 captureCount：检查条件或比较数据并返回判断结果；调用 QRegExp::captureCount、FUN_41508cd0，返回处理结果。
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
