// 功能：通过过程链接表转发对 std::max 的调用。
// 名称：max<unsigned_long_long>
// 地址：0x9c338
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ulonglong * std::max<unsigned_long_long>(ulonglong *param_1,ulonglong *param_2)

{
  ulonglong *puVar1;

  puVar1 = max<unsigned_long_long>(param_1,param_2);
  return puVar1;
}
