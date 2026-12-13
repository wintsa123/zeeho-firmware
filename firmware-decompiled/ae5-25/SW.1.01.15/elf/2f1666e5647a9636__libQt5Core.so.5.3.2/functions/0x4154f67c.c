// 功能：读取并返回 this 偏移 0x14 处的字段。
// 名称：status
// 地址：0x4154f67c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDataStream::status() const */

undefined4 __thiscall QDataStream::status(QDataStream *this)

{
  return *(undefined4 *)(this + 0x14);
}
