// 功能：unhash_mnt：把 mount 从其挂载点哈希结构中摘除并释放 mountpoint 引用（put_mountpoint），清空 mnt_mountpoint/mnt_parent 关联。
// 名称：unhash_mnt
// 地址：0xc04a58c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void unhash_mnt(int *param_1)

{
  int iVar1;
  int *piVar2;

  iVar1 = param_1[0xd];
  piVar2 = (int *)param_1[0xe];
  param_1[2] = (int)param_1;
  param_1[3] = param_1[4];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  piVar2 = (int *)param_1[1];
  param_1[0xd] = (int)(param_1 + 0xd);
  param_1[0xe] = (int)(param_1 + 0xd);
  if (piVar2 != (int *)0x0) {
    iVar1 = *param_1;
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    param_1[1] = 0;
  }
  piVar2 = (int *)param_1[0x20];
  if (piVar2 != (int *)0x0) {
    iVar1 = param_1[0x1f];
    *piVar2 = iVar1;
    if (iVar1 != 0) {
      *(int **)(iVar1 + 4) = piVar2;
    }
    param_1[0x1f] = 0;
    param_1[0x20] = 0;
  }
  put_mountpoint(param_1[0x1e]);
  param_1[0x1e] = 0;
  return;
}
