// 功能：QDataStream：重置 状态。
// 名称：resetStatus
// 地址：0x4154f680
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::resetStatus() */

void __thiscall QDataStream::resetStatus(QDataStream *this)

{
  *(undefined4 *)(this + 0x14) = 0;
  return;
}
