// 功能：分配一个跟踪节点：空闲链为空时先 GrowFreePool，再从 this+0x44 链表头弹出并返回。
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
