// 功能：QFunnyPlayerSession：判断是否为 Seekable。
// 名称：isSeekable
// 地址：0x1b73c
// 组件：libfunnyutil.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerSession::isSeekable() const */

undefined1 __thiscall QFunnyPlayerSession::isSeekable(QFunnyPlayerSession *this)

{
  return *(undefined1 *)(*(int *)(this + 8) + 0x40);
}
