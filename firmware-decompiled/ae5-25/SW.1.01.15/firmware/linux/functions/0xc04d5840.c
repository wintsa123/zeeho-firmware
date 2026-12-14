// 功能：创建 ramfs 符号链接：分配 inode，用 page_symlink 写入目标字符串并 d_instantiate，失败 iput 清理。
// 名称：ramfs_symlink
// 地址：0xc04d5840
// 组件：Linux
// 反编译器：Ghidra 12.2

int ramfs_symlink(int param_1,int param_2,char *param_3)

{
  int iVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  iVar1 = ramfs_get_inode(*(undefined4 *)(param_1 + 0x1c),param_1,0xa1ff,0);
  if (iVar1 == 0) {
    iVar3 = -0x1c;
  }
  else {
    sVar2 = strlen(param_3);
    iVar3 = page_symlink(iVar1,param_3,sVar2 + 1);
    if (iVar3 == 0) {
      d_instantiate(param_2,iVar1);
      if (param_2 != 0) {
        lockref_get(param_2 + 0x54);
      }
      current_time(&uStack_20,param_1);
      *(undefined4 *)(param_1 + 0x48) = uStack_20;
      *(undefined4 *)(param_1 + 0x4c) = uStack_1c;
      *(undefined4 *)(param_1 + 0x40) = uStack_20;
      *(undefined4 *)(param_1 + 0x44) = uStack_1c;
      return 0;
    }
    iput(iVar1);
  }
  return iVar3;
}
