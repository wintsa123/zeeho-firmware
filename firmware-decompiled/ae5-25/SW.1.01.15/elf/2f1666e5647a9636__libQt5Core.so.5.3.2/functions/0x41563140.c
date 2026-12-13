// 功能：返回表达式 *(undefined1 *)(*(int *)(this + 4) + 0xbd) 的值。
// 名称：directWriteFallback
// 地址：0x41563140
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSaveFile::directWriteFallback() const */

undefined1 __thiscall QSaveFile::directWriteFallback(QSaveFile *this)

{
  return *(undefined1 *)(*(int *)(this + 4) + 0xbd);
}
