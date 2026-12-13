// 功能：Parcel：写入 String16。
// 名称：writeString16
// 地址：0x2b8ea
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::writeString16(android::String16 const&) */

int __thiscall android::Parcel::writeString16(Parcel *this,String16 *param_1)

{
  int iVar1;
  void *__dest;
  void *__src;
  uint uVar2;
  int iVar3;
  size_t __n;

  __src = *(void **)param_1;
  if (__src == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(uint *)((int)__src + -0xc);
  }
  iVar3 = (uVar2 >> 1) - 1;
  if (__src == (void *)0x0) {
    iVar3 = writeInt32((int)this);
    return iVar3;
  }
  iVar1 = writeInt32((int)this);
  if (iVar1 == 0) {
    __n = iVar3 * 2;
    __dest = (void *)writeInplace(this,__n + 2);
    if (__dest == (void *)0x0) {
      iVar1 = *(int *)this;
    }
    else {
      memcpy(__dest,__src,__n);
      *(undefined2 *)((int)__dest + iVar3 * 2) = 0;
    }
  }
  return iVar1;
}
