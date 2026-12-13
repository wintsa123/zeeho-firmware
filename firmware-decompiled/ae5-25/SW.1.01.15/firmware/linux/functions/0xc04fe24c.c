// 功能：功能未能确认；可见对 ipc_rmid、shmem_lock 的调用。
// 名称：shm_destroy
// 地址：0xc04fe24c
// 组件：Linux
// 反编译器：Ghidra 12.2

void shm_destroy(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 + 0x28);
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(uint *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) - (*(int *)(param_2 + 0x30) + 0xfffU >> 0xc);
  iVar1 = *(int *)(param_2 + 0x50);
  piVar2 = *(int **)(param_2 + 0x54);
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  *(undefined4 *)(param_2 + 0x50) = 0x100;
  *(undefined4 *)(param_2 + 0x54) = 0x200;
  ipc_rmid(param_1 + 100);
  shmem_lock(uVar3,0,*(undefined4 *)(param_2 + 0x48));
  fput(uVar3);
  ipc_rcu_putref(param_2,0xc04fe249);
  return;
}
