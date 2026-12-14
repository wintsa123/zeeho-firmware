// 功能：创建 debugfs 目录：start_creating 后分配 inode，设为目录模式 0x41ed、填充目录操作表，递增链接数并 d_instantiate 挂接到 dentry。
// 名称：debugfs_create_dir
// 地址：0xc04ecb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint debugfs_create_dir(void)

{
  uint uVar1;
  undefined2 *puVar2;

  uVar1 = start_creating();
  if (0xfffff000 < uVar1) {
    return 0;
  }
  puVar2 = (undefined2 *)debugfs_get_inode(*(undefined4 *)(uVar1 + 0x5c));
  if (puVar2 == (undefined2 *)0x0) {
    uVar1 = failed_creating(uVar1);
    return uVar1;
  }
  *(undefined **)(puVar2 + 0xc) = &DAT_c06d3040;
  *(undefined **)(puVar2 + 0x5e) = &DAT_c06d30c0;
  *puVar2 = 0x41ed;
  inc_nlink();
  d_instantiate(uVar1,puVar2);
  inc_nlink(*(undefined4 *)(*(int *)(uVar1 + 0x10) + 0x28));
  fsnotify(*(undefined4 *)(*(int *)(uVar1 + 0x10) + 0x28),0x40000100,*(undefined4 *)(uVar1 + 0x28),2
           ,*(undefined4 *)(uVar1 + 0x20),0);
  up_write(*(int *)(*(int *)(uVar1 + 0x10) + 0x28) + 100);
  return uVar1;
}
