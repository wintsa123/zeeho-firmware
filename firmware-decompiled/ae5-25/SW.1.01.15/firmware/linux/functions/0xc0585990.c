// 功能：核心 probe 流程：检查设备未绑定且资源未残留，设置驱动、建立 sysfs 链接，调用总线/类型/驱动 probe 回调并在成功时登记绑定；处理 defer、失败回滚和运行时电源。
// 名称：driver_probe_device
// 地址：0xc0585990
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 driver_probe_device(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;

  if (-1 < (int)((uint)*(byte *)(param_2 + 10) << 0x1e)) {
    return 0xffffffed;
  }
  if (*param_2 != 0) {
    __pm_runtime_resume(*param_2,4);
  }
  pm_runtime_barrier(param_2);
  iVar4 = _DAT_c08497bc;
  if (DAT_c08497c1 != '\0') {
    uVar6 = 0xfffffdfb;
    driver_deferred_probe_add(param_2);
    goto LAB_c0585aa8;
  }
  HintPreloadData(0xc08497b8);
  do {
    ExclusiveAccess(0xc08497b8);
    bVar1 = (bool)hasExclusiveAccess(0xc08497b8);
  } while (!bVar1);
  if (param_2 + 0x42 != (int *)param_2[0x42]) {
    uVar6 = 0xfffffff0;
    _DAT_c08497b8 = _DAT_c08497b8 + 1;
    dev_crit(param_2,"Resources present before probing\n");
    goto LAB_c0585aa8;
  }
  _DAT_c08497b8 = _DAT_c08497b8 + 1;
  param_2[0x11] = (int)param_1;
  iVar2 = driver_sysfs_add(param_2);
  if (iVar2 == 0) {
    if ((((param_2[0x32] != 0) && (pcVar5 = *(code **)(param_2[0x32] + 0x60), pcVar5 != (code *)0x0)
         ) && (iVar3 = (*pcVar5)(param_2), iVar3 != 0)) ||
       (((pcVar5 = *(code **)(param_2[0x10] + 0x24), pcVar5 != (code *)0x0 ||
         (pcVar5 = (code *)param_1[8], pcVar5 != (code *)0x0)) &&
        (iVar3 = (*pcVar5)(param_2), iVar3 != 0)))) goto LAB_c0585a44;
    if ((param_2[0x32] != 0) && (pcVar5 = *(code **)(param_2[0x32] + 100), pcVar5 != (code *)0x0)) {
      (*pcVar5)(param_2);
    }
    uVar6 = 1;
    driver_bound(param_2);
  }
  else {
    iVar2 = param_2[0xb];
    if (iVar2 == 0) {
      iVar2 = param_2[2];
    }
    iVar3 = 0;
    printk(&DAT_c076909c,"really_probe",iVar2);
LAB_c0585a44:
    if (param_2[0x10] != 0) {
      blocking_notifier_call_chain(*(int *)(param_2[0x10] + 0x48) + 0x6c,8,param_2);
    }
    devres_release_all(param_2);
    driver_sysfs_remove(param_2);
    param_2[0x11] = 0;
    param_2[0x13] = 0;
    if ((param_2[0x32] != 0) && (pcVar5 = *(code **)(param_2[0x32] + 0x68), pcVar5 != (code *)0x0))
    {
      (*pcVar5)(param_2);
    }
    pm_runtime_reinit(param_2);
    if ((iVar3 == -0x13) || (iVar3 == -6)) {
LAB_c0585a84:
      uVar6 = 0;
    }
    else if (iVar3 == -0x205) {
      driver_deferred_probe_add(param_2);
      if (iVar4 == _DAT_c08497bc) goto LAB_c0585a84;
      uVar6 = 0;
      if (DAT_c08497c0 != '\0') {
        driver_deferred_probe_trigger_part_0();
        uVar6 = 0;
      }
    }
    else {
      iVar4 = param_2[0xb];
      if (iVar4 == 0) {
        iVar4 = param_2[2];
      }
      uVar6 = 0;
      printk(&DAT_c07690c0,*param_1,iVar4,iVar3);
    }
  }
  HintPreloadData(0xc08497b8);
  do {
    ExclusiveAccess(0xc08497b8);
    bVar1 = (bool)hasExclusiveAccess(0xc08497b8);
  } while (!bVar1);
  _DAT_c08497b8 = _DAT_c08497b8 + -1;
  __wake_up(&DAT_c08215e0,3,1,0);
LAB_c0585aa8:
  __pm_runtime_idle(param_2,1);
  if (*param_2 != 0) {
    __pm_runtime_idle(*param_2,5);
  }
  return uVar6;
}
