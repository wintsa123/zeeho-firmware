// 功能：将调用转交给 mount_pseudo_xattr。
// 名称：sockfs_mount
// 地址：0xc0616c58
// 组件：Linux
// 反编译器：Ghidra 12.2

void sockfs_mount(undefined4 param_1)

{
  mount_pseudo_xattr(param_1,"socket:",&DAT_c06f7c90,&DAT_c082e05c,&DAT_c06f7d00,0x534f434b);
  return;
}
