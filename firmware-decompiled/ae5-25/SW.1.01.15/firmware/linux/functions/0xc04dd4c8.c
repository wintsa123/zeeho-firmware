// 功能：VFAT 大小写敏感 dentry 重验证：拒绝 LOOKUP_RCU；负 dentry 通过比较父 inode 与 i_pos 判断缓存是否仍有效。
// 名称：vfat_revalidate
// 地址：0xc04dd4c8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vfat_revalidate(int param_1,int param_2)

{
  int iVar1;

  if (param_2 << 0x19 < 0) {
    return 0xfffffff6;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x10) + 0x28);
    return (uint)(*(int *)(iVar1 + 0xac) == 0 && *(int *)(iVar1 + 0xa8) == *(int *)(param_1 + 100));
  }
  return 1;
}
