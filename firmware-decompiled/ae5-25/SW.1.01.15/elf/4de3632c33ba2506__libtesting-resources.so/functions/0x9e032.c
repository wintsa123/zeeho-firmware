// 功能：功能未能确认；可见对 GrowFreePool 的调用。
// 名称：AllocateTracker
// 地址：0x9e032
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* ExactTestMemorySystem::AllocateTracker() */

undefined4 __thiscall ExactTestMemorySystem::AllocateTracker(ExactTestMemorySystem *this)

{
  undefined4 uVar1;

  if (*(int *)(this + 0x44) == 0) {
    GrowFreePool(this);
  }
  uVar1 = *(undefined4 *)(this + 0x44);
  *(undefined4 *)(this + 0x44) = **(undefined4 **)(this + 0x44);
  return uVar1;
}
