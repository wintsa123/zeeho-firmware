// 功能：按导出文件句柄获取 inode：读取 inode 号与生成号并校验，再调用 squashfs_iget 得到 inode，包装为 d_obtain_alias 的 dentry。
// 名称：squashfs_export_iget
// 地址：0xc04d2ebc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 squashfs_export_iget(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 auStack_20 [4];
  int iStack_1c;

  uStack_2c = (param_2 - 1U) * 8 & 0x1ff8;
  puVar3 = (undefined4 *)
           (*(int *)(*(int *)(param_1 + 600) + 0x3c) + ((param_2 - 1U & 0x1fffffff) >> 10) * 8);
  uStack_28 = *puVar3;
  uStack_24 = puVar3[1];
  iVar1 = squashfs_read_metadata(param_1,auStack_20,&uStack_28,&uStack_2c,8);
  if (-1 < iVar1) {
    if (-1 < iStack_1c) {
      squashfs_iget(param_1);
      uVar2 = d_obtain_alias();
      return uVar2;
    }
  }
  return 0xfffffffe;
}
