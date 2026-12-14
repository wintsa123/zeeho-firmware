// 功能：获取父目录 dentry：通过 FUSE_LOOKUP 查询名为 .. 的条目并用 d_obtain_alias 生成 dentry，若结果非根目录则失效目录项缓存，不支持时返回 ENOTDIR 类似错误。
// 名称：fuse_get_parent
// 地址：0xc04e7018
// 组件：Linux
// 反编译器：Ghidra 12.2

uint fuse_get_parent(int param_1)

{
  uint uVar1;
  int iVar2;
  int aiStack_9c [3];
  undefined *puStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_88 [128];

  iVar2 = *(int *)(param_1 + 0x28);
  puStack_90 = &DAT_c0755e34;
  aiStack_9c[1] = 0;
  aiStack_9c[2] = 2;
  uStack_8c = 0;
  if ((int)((uint)*(byte *)(*(int *)(*(int *)(iVar2 + 0x1c) + 600) + 0xb0) << 0x1b) < 0) {
    uVar1 = fuse_lookup_name(*(int *)(iVar2 + 0x1c),auStack_88,*(undefined4 *)(iVar2 + 0x128),
                             *(undefined4 *)(iVar2 + 300),aiStack_9c + 1,auStack_88,aiStack_9c);
    if (uVar1 == 0) {
      uVar1 = d_obtain_alias(aiStack_9c[0]);
      if (0xfffff000 < uVar1) {
        return uVar1;
      }
      if (*(int *)(aiStack_9c[0] + 300) == 0 && *(int *)(aiStack_9c[0] + 0x128) == 1) {
        return uVar1;
      }
      fuse_invalidate_entry_cache();
      return uVar1;
    }
    if (uVar1 != 0xfffffffe) {
      return uVar1;
    }
  }
  return 0xffffff8c;
}
