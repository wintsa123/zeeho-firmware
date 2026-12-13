// 功能：读取 cached_acl_rcu。
// 名称：get_cached_acl_rcu
// 地址：0xc04c2084
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 get_cached_acl_rcu(int param_1,int param_2)

{
  if (param_2 == 0x4000) {
    return *(undefined4 *)(param_1 + 0x14);
  }
  if (param_2 != 0x8000) {
                    /* WARNING: Subroutine does not return */
    acl_by_type_part_0();
  }
  return *(undefined4 *)(param_1 + 0x10);
}
