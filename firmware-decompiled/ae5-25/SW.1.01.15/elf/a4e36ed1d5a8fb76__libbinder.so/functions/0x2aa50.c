// 功能：功能未能确认；可见对 munmap 的调用。
// 名称：release
// 地址：0x2aa50
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::Blob::release() */

void __thiscall android::Parcel::Blob::release(Blob *this)

{
  if ((*this != (Blob)0x0) && (*(void **)(this + 4) != (void *)0x0)) {
    munmap(*(void **)(this + 4),*(size_t *)(this + 8));
  }
  *this = (Blob)0x0;
  *(undefined4 *)(this + 4) = 0;
  *(undefined4 *)(this + 8) = 0;
  return;
}
