// 功能：QNonContiguousByteDevice：禁用 Reset。
// 名称：disableReset
// 地址：0x4155a168
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QNonContiguousByteDevice::disableReset() */

void __thiscall QNonContiguousByteDevice::disableReset(QNonContiguousByteDevice *this)

{
  this[8] = (QNonContiguousByteDevice)0x1;
  return;
}
