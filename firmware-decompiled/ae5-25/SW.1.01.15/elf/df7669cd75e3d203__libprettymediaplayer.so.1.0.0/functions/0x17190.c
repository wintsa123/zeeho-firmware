// 功能：读取并返回 this 偏移 0x1c 处的字段。
// 名称：bufferStatus
// 地址：0x17190
// 组件：libprettymediaplayer.so.1.0.0
// 反编译器：Ghidra 12.2

/* QFunnyPlayerControl::bufferStatus() const */

undefined4 __thiscall QFunnyPlayerControl::bufferStatus(QFunnyPlayerControl *this)

{
  return *(undefined4 *)(this + 0x1c);
}
