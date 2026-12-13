// 功能：从参数相关的表达式中提取最低位。
// 名称：posix_acl_xattr_list
// 地址：0xc04c1cbc
// 组件：Linux
// 反编译器：Ghidra 12.2

ushort posix_acl_xattr_list(int param_1)

{
  return *(ushort *)(*(int *)(*(int *)(param_1 + 0x28) + 0x1c) + 0x36) & 1;
}
