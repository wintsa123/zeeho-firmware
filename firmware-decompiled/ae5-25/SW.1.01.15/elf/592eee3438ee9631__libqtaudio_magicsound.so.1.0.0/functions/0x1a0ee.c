// 功能：功能未能确认。
// 名称：availableDataBlockSize
// 地址：0x1a0ee
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* RingBuffer::availableDataBlockSize() const */

int __thiscall RingBuffer::availableDataBlockSize(RingBuffer *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)this;
  iVar1 = *(int *)(this + 4);
  if (iVar1 < iVar2) {
    return *(int *)(*(int *)(this + 8) + 4) - iVar2;
  }
  if (iVar2 < iVar1) {
    iVar1 = iVar1 - iVar2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
