// 功能：将调用转交给 __migration_entry_wait。
// 名称：migration_entry_wait_huge
// 地址：0xc048c9b4
// 组件：Linux
// 反编译器：Ghidra 12.2

void migration_entry_wait_huge(undefined4 param_1,int param_2,undefined4 param_3)

{
  __migration_entry_wait(param_2,param_3,param_2 + 0x38);
  return;
}
