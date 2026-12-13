// 功能：功能未能确认；可见对 mutex_lock、__dev_pm_qos_update_request 的调用。
// 名称：dev_pm_qos_update_user_latency_tolerance
// 地址：0xc0589f78
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int dev_pm_qos_update_user_latency_tolerance(int param_1,int param_2)

{
  uint uVar1;
  int extraout_r3;
  int iVar2;
  int iVar3;
  int iVar4;

  mutex_lock(&DAT_c0821c40);
  uVar1 = *(uint *)(param_1 + 0xc4);
  if (((uVar1 != 0) && (uVar1 < 0xfffff001)) && (iVar4 = *(int *)(uVar1 + 0x48), iVar4 != 0)) {
    if (-1 < param_2) {
      iVar4 = __dev_pm_qos_update_request(iVar4,param_2);
      mutex_unlock(&DAT_c0821c40);
      return iVar4;
    }
    iVar3 = 0;
    *(undefined4 *)(uVar1 + 0x48) = 0;
    __dev_pm_qos_remove_request(iVar4);
LAB_c0589ff6:
    kfree(iVar4);
    mutex_unlock(&DAT_c0821c40);
    return iVar3;
  }
  if (param_2 < 0) {
    iVar3 = -0x16;
  }
  else {
    iVar4 = kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
    if (iVar4 == 0) {
      iVar3 = -0xc;
    }
    else {
      iVar3 = __dev_pm_qos_add_request(param_1,iVar4,2,param_2);
      iVar2 = extraout_r3;
      if (-1 < iVar3) {
        iVar2 = *(int *)(param_1 + 0xc4);
      }
      if (-1 >= iVar3) goto LAB_c0589ff6;
      *(int *)(iVar2 + 0x48) = iVar4;
    }
  }
  mutex_unlock(&DAT_c0821c40);
  return iVar3;
}
