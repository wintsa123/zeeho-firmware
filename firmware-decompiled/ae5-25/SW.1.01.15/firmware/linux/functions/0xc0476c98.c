// 功能：功能未能确认；可见对 mutex_lock、__kmem_cache_shutdown 的调用。
// 名称：kmem_cache_destroy
// 地址：0xc0476c98
// 组件：Linux
// 反编译器：Ghidra 12.2

void kmem_cache_destroy(int param_1)

{
  int ****ppppiVar1;
  int ****ppppiVar2;
  int ****ppppiVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uStack_38;
  int ****ppppiStack_34;
  int ****ppppiStack_30;
  undefined1 auStack_2c [24];

  if (param_1 == 0) {
    return;
  }
  ppppiStack_34 = (int ****)&ppppiStack_34;
  ppppiStack_30 = (int ****)&ppppiStack_34;
  mutex_lock(&DAT_c0818bb4);
  iVar4 = *(int *)(param_1 + 0x4c) + -1;
  *(int *)(param_1 + 0x4c) = iVar4;
  if (iVar4 == 0) {
    iVar4 = __kmem_cache_shutdown(param_1);
    ppppiVar2 = ppppiStack_34;
    if (iVar4 == 0) {
      piVar5 = *(int **)(param_1 + 0x48);
      iVar4 = *(int *)(param_1 + 0x44);
      uVar6 = *(uint *)(param_1 + 0x1c);
      *(int **)(iVar4 + 4) = piVar5;
      *piVar5 = iVar4;
      ppppiVar3 = ppppiStack_34 + 1;
      ppppiStack_34 = (int ****)(param_1 + 0x44);
      *ppppiVar3 = (int ***)(param_1 + 0x44);
      *(int *****)(param_1 + 0x44) = ppppiVar2;
      *(int ******)(param_1 + 0x48) = &ppppiStack_34;
      mutex_unlock(&DAT_c0818bb4);
      if ((uVar6 & 0x80000) != 0) {
        uStack_38 = 0xc0443039;
        __wait_rcu_gp(0,1,&uStack_38,auStack_2c);
      }
      goto LAB_c0476cc6;
    }
    printk(&DAT_c0753a0c,*(undefined4 *)(param_1 + 0x40));
    dump_stack();
  }
  mutex_unlock(&DAT_c0818bb4);
LAB_c0476cc6:
  ppppiVar3 = (int ****)*ppppiStack_34;
  ppppiVar2 = ppppiStack_34;
  while (ppppiVar1 = ppppiVar3, &ppppiStack_34 != (int *****)ppppiVar2) {
    slab_kmem_cache_release(ppppiVar2 + -0x11);
    ppppiVar3 = (int ****)*ppppiVar1;
    ppppiVar2 = ppppiVar1;
  }
  return;
}
