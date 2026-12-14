// 功能：打开 configfs 目录：写锁下检查目录不是未就绪（0x400），调用 configfs_new_dirent 分配迭代用 dirent 并保存到 file->private_data。
// 名称：configfs_dir_open
// 地址：0xc04cffd4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint configfs_dir_open(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;

  iVar3 = *(int *)(param_2 + 0xc);
  iVar4 = *(int *)(iVar3 + 100);
  down_write(*(int *)(iVar3 + 0x28) + 100);
  if ((*(uint *)(iVar4 + 0x24) & 0x400) == 0) {
    uVar1 = configfs_new_dirent(iVar4,0,0,0,param_4);
    *(uint *)(param_2 + 0x78) = uVar1;
    uVar2 = 0;
    if (0xfffff000 < uVar1) {
      uVar2 = uVar1;
    }
  }
  else {
    uVar2 = 0xfffffffe;
  }
  up_write(*(int *)(iVar3 + 0x28) + 100);
  return uVar2;
}
