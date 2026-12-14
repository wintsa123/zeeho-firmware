// 功能：按 ACL 类型清除 inode 缓存：param_2 为 ACL_TYPE_DEFAULT(0x4000) 时清除 inode+0x14（默认 ACL）；为 ACL_TYPE_ACCESS(0x8000) 时清除 inode+0x10（访问 ACL）；其他类型先调用 acl_by_type.part.0 触发 BUG 陷阱
// 名称：forget_cached_acl
// 地址：0xc04c2120
// 组件：Linux
// 反编译器：Ghidra 12.2

void forget_cached_acl(int param_1,int param_2)

{
  if (param_2 == 0x4000) {
    __forget_cached_acl(param_1 + 0x14);
    return;
  }
  if (param_2 != 0x8000) {
                    /* WARNING: Subroutine does not return */
    acl_by_type_part_0();
  }
  __forget_cached_acl(param_1 + 0x10);
  return;
}
