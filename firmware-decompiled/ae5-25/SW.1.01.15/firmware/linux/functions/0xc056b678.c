// 功能：功能未能确认；可见对 disableIRQinterrupts、__free_pages 的调用。
// 名称：gckOS_Destroy
// 地址：0xc056b678
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
gckOS_Destroy(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;

  puVar3 = (uint *)param_1[0x12];
  if (puVar3 != (uint *)0x0) {
    disableIRQinterrupts();
    uVar2 = *puVar3;
    *puVar3 = uVar2 & 0xfffffbff;
    __free_pages(param_1[0x12],0,uVar2 & 0xfffffbff,puVar3,param_4);
    param_1[0x12] = 0;
  }
  uVar2 = param_1[7];
  if (uVar2 != 0) {
    if (uVar2 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar2) {
      vfree();
    }
    else {
      kfree();
    }
    piVar4 = param_1 + 0x13;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + -1;
  }
  uVar2 = param_1[3];
  if (uVar2 != 0) {
    if (uVar2 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar2) {
      vfree();
    }
    else {
      kfree();
    }
    piVar4 = param_1 + 0x13;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + -1;
  }
  uVar2 = param_1[2];
  if (uVar2 != 0) {
    if (uVar2 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar2) {
      vfree();
    }
    else {
      kfree();
    }
    piVar4 = param_1 + 0x13;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + -1;
  }
  uVar2 = param_1[0x10];
  if (uVar2 != 0) {
    if (uVar2 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar2) {
      vfree();
    }
    else {
      kfree();
    }
    piVar4 = param_1 + 0x13;
    HintPreloadData(piVar4);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + -1;
  }
  flush_workqueue(param_1[0x11]);
  destroy_workqueue(param_1[0x11]);
  gckOS_FreeAllocators(param_1);
  *param_1 = 0;
  kfree(param_1);
  return 0;
}
