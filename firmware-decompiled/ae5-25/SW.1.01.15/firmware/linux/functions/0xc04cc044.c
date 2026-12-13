// 功能：功能未能确认；可见对 mutex_lock、mutex_unlock 的调用。
// 名称：kernfs_kill_sb
// 地址：0xc04cc044
// 组件：Linux
// 反编译器：Ghidra 12.2

void kernfs_kill_sb(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_1 + 600);
  uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 100);
  mutex_lock(&DAT_c0819e38);
  piVar2 = *(int **)(iVar3 + 0x10);
  iVar1 = *(int *)(iVar3 + 0xc);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(iVar3 + 0xc) = 0x100;
  *(undefined4 *)(iVar3 + 0x10) = 0x200;
  mutex_unlock(&DAT_c0819e38);
  kill_anon_super(param_1);
  kfree(iVar3);
  kernfs_put(uVar4);
  return;
}
