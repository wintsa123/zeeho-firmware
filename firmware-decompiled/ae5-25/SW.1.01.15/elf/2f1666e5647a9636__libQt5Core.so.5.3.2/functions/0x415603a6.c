// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0xb8) 的值。
// 名称：autoRemove
// 地址：0x415603a6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTemporaryFile::autoRemove() const */

undefined1 __thiscall QTemporaryFile::autoRemove(QTemporaryFile *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0xb8);
}
