// 功能：功能未能确认；可见对 Parcel::dataPosition、Parcel::dataSize 的调用。
// 名称：processPendingDerefs
// 地址：0x2d0fe
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::processPendingDerefs() */

void __thiscall android::IPCThreadState::processPendingDerefs(IPCThreadState *this)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  uVar2 = Parcel::dataPosition((Parcel *)(this + 0x30));
  uVar3 = Parcel::dataSize((Parcel *)(this + 0x30));
  if (uVar3 <= uVar2) {
    iVar6 = *(int *)(this + 0x24);
    if (iVar6 != 0) {
      iVar5 = 0;
      do {
        iVar1 = iVar5 * 4;
        iVar5 = iVar5 + 1;
        android::RefBase::weakref_type::decWeak(*(void **)(*(int *)(this + 0x20) + iVar1));
      } while (iVar6 != iVar5);
      android::VectorImpl::clear();
    }
    iVar6 = *(int *)(this + 0x10);
    if (iVar6 != 0) {
      iVar5 = 0;
      do {
        piVar4 = *(int **)(*(int *)(this + 0xc) + iVar5 * 4);
        iVar5 = iVar5 + 1;
        android::RefBase::decStrong((void *)(*(int *)(*piVar4 + -0xc) + (int)piVar4));
      } while (iVar6 != iVar5);
      android::VectorImpl::clear();
      return;
    }
  }
  return;
}
