// 功能：将调用转交给 mount_pseudo_xattr。
// 名称：anon_inodefs_mount
// 地址：0xc04bb470
// 组件：Linux
// 反编译器：Ghidra 12.2

void anon_inodefs_mount(undefined4 param_1)

{
  mount_pseudo_xattr(param_1,"anon_inode:",0,0,&DAT_c06d39c0,0x9041934);
  return;
}
