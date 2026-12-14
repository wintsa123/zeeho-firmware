// 功能：crypto_drop_spawn：若 spawn 已关联算法，在写锁下从 alg->cra_users 链表摘除该 spawn 并重置其链表项，释放派生关系。
// 名称：crypto_drop_spawn
// 地址：0xc0505a34
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_drop_spawn(int *param_1)

{
  int iVar1;
  int *piVar2;

  down_write(&DAT_c081ad88);
  if (param_1[2] != 0) {
    piVar2 = (int *)param_1[1];
    iVar1 = *param_1;
    *(int **)(iVar1 + 4) = piVar2;
    *piVar2 = iVar1;
    *param_1 = 0x100;
    param_1[1] = 0x200;
  }
  up_write(&DAT_c081ad88);
  return;
}
