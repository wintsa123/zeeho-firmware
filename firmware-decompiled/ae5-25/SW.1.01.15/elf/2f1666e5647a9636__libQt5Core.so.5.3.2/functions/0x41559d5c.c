// 功能：返回表达式 *(undefined4 *)(*(int *)this + 0xc) 的值。
// 名称：error
// 地址：0x41559d5c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLockFile::error() const */

undefined4 __thiscall QLockFile::error(QLockFile *this)

{
  return *(undefined4 *)(*(int *)this + 0xc);
}
