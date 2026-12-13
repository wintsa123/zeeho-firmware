// 功能：Parcel：关闭 FileDescriptors。
// 名称：closeFileDescriptors
// 地址：0x2a810
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::Parcel::closeFileDescriptors() */

void __thiscall android::Parcel::closeFileDescriptors(Parcel *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 0x18);
  while (iVar2 != 0) {
    iVar2 = iVar2 + -1;
    iVar1 = *(int *)(*(int *)(this + 0x14) + iVar2 * 4);
    if (*(int *)(*(int *)(this + 4) + iVar1) == 0x66642a85) {
      close(*(int *)(*(int *)(this + 4) + iVar1 + 8));
    }
  }
  return;
}
