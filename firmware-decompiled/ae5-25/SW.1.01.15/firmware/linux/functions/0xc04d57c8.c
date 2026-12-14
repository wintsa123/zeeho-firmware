// 功能：在 ramfs 中创建节点：ramfs_get_inode 获取 inode，设置时间戳后 d_instantiate 绑定 dentry，失败返回错误。
// 名称：ramfs_mknod
// 地址：0xc04d57c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ramfs_mknod(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;

  iVar1 = ramfs_get_inode(*(undefined4 *)(param_1 + 0x1c),param_1);
  if (iVar1 == 0) {
    uVar2 = 0xffffffe4;
  }
  else {
    d_instantiate(param_2,iVar1);
    if (param_2 != 0) {
      lockref_get(param_2 + 0x54);
    }
    current_time(&uStack_18,param_1);
    uVar2 = 0;
    *(undefined4 *)(param_1 + 0x48) = uStack_18;
    *(undefined4 *)(param_1 + 0x4c) = uStack_14;
    *(undefined4 *)(param_1 + 0x40) = uStack_18;
    *(undefined4 *)(param_1 + 0x44) = uStack_14;
  }
  return uVar2;
}
