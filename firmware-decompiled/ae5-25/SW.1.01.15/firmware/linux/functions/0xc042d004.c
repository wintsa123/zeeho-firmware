// 功能：功能未能确认；可见对 mutex_lock、wq_sysfs_prep_attrs 的调用。
// 名称：wq_numa_store
// 地址：0xc042d004
// 组件：Linux
// 反编译器：Ghidra 12.2

int wq_numa_store(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int aiStack_1c [2];

  uVar3 = *(undefined4 *)(param_1 + -8);
  mutex_lock(&DAT_c0808aa8);
  iVar1 = wq_sysfs_prep_attrs(uVar3);
  if (iVar1 == 0) {
    mutex_unlock(&DAT_c0808aa8);
    return -0xc;
  }
  iVar2 = sscanf(param_3,"%d",aiStack_1c);
  if (iVar2 != 1) {
    mutex_unlock(&DAT_c0808aa8);
    kfree(iVar1);
    return -0x16;
  }
  *(bool *)(iVar1 + 8) = aiStack_1c[0] == 0;
  iVar2 = apply_workqueue_attrs_locked(uVar3,iVar1);
  mutex_unlock(&DAT_c0808aa8);
  kfree(iVar1);
  if (iVar2 == 0) {
    iVar2 = param_4;
  }
  return iVar2;
}
