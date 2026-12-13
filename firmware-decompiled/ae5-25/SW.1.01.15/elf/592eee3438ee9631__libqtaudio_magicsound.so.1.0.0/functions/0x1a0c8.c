// 功能：功能未能确认。
// 名称：freeBytes
// 地址：0x1a0c8
// 组件：libqtaudio_magicsound.so.1.0.0
// 反编译器：Ghidra 12.2

/* RingBuffer::freeBytes() const */

int __thiscall RingBuffer::freeBytes(RingBuffer *this)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)this;
  iVar2 = *(int *)(this + 4);
  if (iVar2 < iVar3) {
    iVar1 = iVar3 - iVar2;
  }
  else {
    iVar1 = *(int *)(*(int *)(this + 8) + 4);
    if (iVar3 < iVar2) {
      iVar1 = (iVar1 - iVar2) + iVar3;
    }
  }
  return iVar1 + -1;
}
