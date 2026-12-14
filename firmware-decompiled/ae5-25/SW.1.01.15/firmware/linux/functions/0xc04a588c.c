// 功能：put_mountpoint：递减 mountpoint 引用计数，归零时清 dentry 的 DCACHE_MOUNTED 标志、从 mountpoint 哈希表摘除并 kfree 释放；计数非零直接返回。
// 名称：put_mountpoint
// 地址：0xc04a588c
// 组件：Linux
// 反编译器：Ghidra 12.2

void put_mountpoint(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  iVar2 = param_1[4];
  param_1[4] = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  if (param_1[3] == 0) {
    *(uint *)param_1[2] = *(uint *)param_1[2] & 0xfffeffff;
    iVar2 = *param_1;
    piVar1 = (int *)param_1[1];
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar1;
    }
    *param_1 = 0x100;
    param_1[1] = 0x200;
    kfree();
    return;
  }
  piVar1 = (int *)save_mount_options_part_0();
  iVar2 = piVar1[0xd];
  piVar3 = (int *)piVar1[0xe];
  piVar1[2] = (int)piVar1;
  piVar1[3] = piVar1[4];
  *(int **)(iVar2 + 4) = piVar3;
  *piVar3 = iVar2;
  piVar3 = (int *)piVar1[1];
  piVar1[0xd] = (int)(piVar1 + 0xd);
  piVar1[0xe] = (int)(piVar1 + 0xd);
  if (piVar3 != (int *)0x0) {
    iVar2 = *piVar1;
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    piVar1[1] = 0;
  }
  piVar3 = (int *)piVar1[0x20];
  if (piVar3 != (int *)0x0) {
    iVar2 = piVar1[0x1f];
    *piVar3 = iVar2;
    if (iVar2 != 0) {
      *(int **)(iVar2 + 4) = piVar3;
    }
    piVar1[0x1f] = 0;
    piVar1[0x20] = 0;
  }
  put_mountpoint(piVar1[0x1e]);
  piVar1[0x1e] = 0;
  return;
}
