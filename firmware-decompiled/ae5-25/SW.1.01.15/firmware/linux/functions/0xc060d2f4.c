// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：ashmem_llseek
// 地址：0xc060d2f4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ashmem_llseek(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x78);
  mutex_lock(&DAT_c082ddc4);
  if (*(int *)(iVar3 + 0x118) == 0) {
    mutex_unlock(&DAT_c082ddc4);
    iVar1 = -0x16;
  }
  else if (*(int *)(iVar3 + 0x114) == 0) {
    mutex_unlock(&DAT_c082ddc4);
    iVar1 = -9;
  }
  else {
    mutex_unlock(&DAT_c082ddc4);
    iVar1 = vfs_llseek(*(undefined4 *)(iVar3 + 0x114),param_5,param_3,param_4,param_5);
    if (-1 < iVar1) {
      uVar2 = *(undefined4 *)(*(int *)(iVar3 + 0x114) + 0x34);
      *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(*(int *)(iVar3 + 0x114) + 0x30);
      *(undefined4 *)(param_1 + 0x34) = uVar2;
    }
  }
  return iVar1;
}
