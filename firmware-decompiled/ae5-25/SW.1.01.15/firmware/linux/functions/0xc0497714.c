// 功能：将调用转交给 mount_pseudo_xattr。
// 名称：pipefs_mount
// 地址：0xc0497714
// 组件：Linux
// 反编译器：Ghidra 12.2

void pipefs_mount(undefined4 param_1)

{
  mount_pseudo_xattr(param_1,"pipe:",&DAT_c06d2a00,0,&DAT_c06d2a80,0x50495045);
  return;
}
