// 功能：功能未能确认；可见将 0 写入 this 偏移 4 处的操作。
// 名称：release
// 地址：0x3e31c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ABuffer::release() */

void __thiscall ABuffer::release(ABuffer *this)

{
  if (*(void **)(this + 4) == (void *)0x0) {
    return;
  }
  free(*(void **)(this + 4));
  *(undefined4 *)(this + 4) = 0;
  return;
}
