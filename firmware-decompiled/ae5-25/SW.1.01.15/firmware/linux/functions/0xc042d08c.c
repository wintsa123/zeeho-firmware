// 功能：sysfs 写工作队列 cpumask：校验并解析位图文本，持锁复制属性、设置 cpumask，再调用 apply_workqueue_attrs_locked 提交。
// 名称：wq_cpumask_store
// 地址：0xc042d08c
// 组件：Linux
// 反编译器：Ghidra 12.2

int wq_cpumask_store(int param_1,undefined4 param_2,char *param_3,int param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;

  uVar5 = *(undefined4 *)(param_1 + -8);
  mutex_lock(&DAT_c0808aa8);
  iVar1 = wq_sysfs_prep_attrs(uVar5);
  if (iVar1 == 0) {
    mutex_unlock(&DAT_c0808aa8);
    return -0xc;
  }
  pcVar2 = strchr(param_3,10);
  sVar4 = (int)pcVar2 - (int)param_3;
  if (pcVar2 == (char *)0x0) {
    sVar4 = strlen(param_3);
  }
  iVar3 = __bitmap_parse(param_3,sVar4,0,iVar1 + 4,1);
  if (iVar3 != 0) {
    mutex_unlock(&DAT_c0808aa8);
    kfree(iVar1);
    return iVar3;
  }
  iVar3 = apply_workqueue_attrs_locked(uVar5,iVar1);
  mutex_unlock(&DAT_c0808aa8);
  kfree(iVar1);
  if (iVar3 == 0) {
    iVar3 = param_4;
  }
  return iVar3;
}
