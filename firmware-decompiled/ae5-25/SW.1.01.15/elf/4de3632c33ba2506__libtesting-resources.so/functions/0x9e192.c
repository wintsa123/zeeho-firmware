// 功能：检查精确内存系统是否干净：遍历所有哈希桶，任一头指针非空即返回 0，否则返回 1。
// 名称：IsClean
// 地址：0x9e192
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* ExactTestMemorySystem::IsClean() const */

undefined4 __thiscall ExactTestMemorySystem::IsClean(ExactTestMemorySystem *this)

{
  uint local_c;

  local_c = 0;
  while( true ) {
    if (*(uint *)(this + 0x38) <= local_c) {
      return 1;
    }
    if (*(int *)(local_c * 4 + *(int *)(this + 0x48)) != 0) break;
    local_c = local_c + 1;
  }
  return 0;
}
