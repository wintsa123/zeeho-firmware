// 功能：返回表达式 *(undefined4 *)(*(int *)this + 8) 的值。
// 名称：staleLockTime
// 地址：0x41559c04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLockFile::staleLockTime() const */

undefined4 __thiscall QLockFile::staleLockTime(QLockFile *this)

{
  return *(undefined4 *)(*(int *)this + 8);
}
