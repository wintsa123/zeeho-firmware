// 功能：功能未能确认；可见对 __aeabi_uldivmod 的调用。
// 名称：CalculateBucketIndex
// 地址：0x9dfec
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* ExactTestMemorySystem::CalculateBucketIndex(void const*) const */

undefined4 __thiscall
ExactTestMemorySystem::CalculateBucketIndex(ExactTestMemorySystem *this,void *param_1)

{
  undefined4 extraout_r2;

  __aeabi_uldivmod((uint)param_1 >> 2 | ((int)param_1 >> 0x1f) << 0x1e,
                   (uint)((int)param_1 >> 0x1f) >> 2,*(undefined4 *)(this + 0x38),0);
  return extraout_r2;
}
