// 功能：ashmem 读操作：在全局锁下检查区域大小和后备文件，转调 shmem 文件的 __vfs_read 并同步文件偏移。
// 名称：ashmem_read
// 地址：0xc060d298
// 组件：Linux
// 反编译器：Ghidra 12.2

int ashmem_read(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  iVar3 = *(int *)(param_1 + 0x78);
  puVar4 = param_4;
  mutex_lock(&DAT_c082ddc4);
  if (*(int *)(iVar3 + 0x118) == 0) {
    iVar3 = 0;
  }
  else {
    if (*(int *)(iVar3 + 0x114) != 0) {
      mutex_unlock(&DAT_c082ddc4);
      iVar1 = __vfs_read(*(undefined4 *)(iVar3 + 0x114),param_2,param_3,param_4,puVar4);
      if (-1 < iVar1) {
        iVar3 = *(int *)(iVar3 + 0x114);
        uVar2 = param_4[1];
        *(undefined4 *)(iVar3 + 0x30) = *param_4;
        *(undefined4 *)(iVar3 + 0x34) = uVar2;
      }
      return iVar1;
    }
    iVar3 = -9;
  }
  mutex_unlock(&DAT_c082ddc4);
  return iVar3;
}
