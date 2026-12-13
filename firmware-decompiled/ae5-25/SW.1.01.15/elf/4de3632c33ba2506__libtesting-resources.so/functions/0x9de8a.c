// 功能：功能未能确认；可见对 free 的调用。
// 名称：Cleanup
// 地址：0x9de8a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* ExactTestMemorySystem::Cleanup() */

void __thiscall ExactTestMemorySystem::Cleanup(ExactTestMemorySystem *this)

{
  void *__ptr;

  while (*(int *)(this + 0x40) != 0) {
    __ptr = *(void **)(this + 0x40);
    *(undefined4 *)(this + 0x40) = **(undefined4 **)(this + 0x40);
    free(__ptr);
  }
  free(*(void **)(this + 0x48));
  return;
}
