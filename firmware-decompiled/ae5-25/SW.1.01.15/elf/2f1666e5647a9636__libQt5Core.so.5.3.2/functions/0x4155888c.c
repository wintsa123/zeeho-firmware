// 功能：QIODevice：判断是否为 Writable。
// 名称：isWritable
// 地址：0x4155888c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::isWritable() const */

uint __thiscall QIODevice::isWritable(QIODevice *this)

{
  uint uVar1;

  uVar1 = openMode(this);
  return (uVar1 & 3) >> 1;
}
