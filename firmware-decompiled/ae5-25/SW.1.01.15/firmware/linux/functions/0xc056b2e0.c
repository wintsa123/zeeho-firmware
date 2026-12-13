// 功能：功能未能确认；可见对 kmem_cache_alloc、__memzero 的调用。
// 名称：gckOS_Construct
// 地址：0xc056b2e0
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 gckOS_Construct(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uStack_20;
  char *pcStack_1c;

  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  puVar2 = (undefined4 *)kmem_cache_alloc(_DAT_c084249c,0x24002c0);
  if (puVar2 == (undefined4 *)0x0) {
    return 0xfffffffd;
  }
  __memzero(puVar2,0xa4);
  puVar2[1] = param_1;
  *puVar2 = 0x2020534f;
  puVar2[0x13] = 0;
  if (puVar2 == (undefined4 *)0xfffffff8) {
LAB_c056b662:
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
    if (iVar3 != 0) {
      piVar7 = puVar2 + 0x13;
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + 1;
      puVar2[2] = iVar3;
      __mutex_init(iVar3,"*(struct mutex **)&os->memoryLock",&DAT_c08496f8);
      iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
      if (iVar3 != 0) {
        HintPreloadData(piVar7);
        do {
          ExclusiveAccess(piVar7);
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = *piVar7 + 1;
        puVar2[3] = iVar3;
        __mutex_init(iVar3,"*(struct mutex **)&os->memoryMapLock",&DAT_c08496f8);
        if (puVar2 == (undefined4 *)0xffffffc0) goto LAB_c056b662;
        iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
        if (iVar3 != 0) {
          HintPreloadData(piVar7);
          do {
            ExclusiveAccess(piVar7);
            bVar1 = (bool)hasExclusiveAccess(piVar7);
          } while (!bVar1);
          *piVar7 = *piVar7 + 1;
          puVar2[0x10] = iVar3;
          __mutex_init(iVar3,"*(struct mutex **)&os->debugLock",&DAT_c08496f8);
          puVar2[4] = 0;
          puVar2[5] = 0;
          if (puVar2 != (undefined4 *)0xffffffe8) {
            uVar4 = __task_pid_nr_ns(*(undefined4 *)(((uint)&uStack_20 & 0xffffe000) + 0xc),4,0);
            puVar2[6] = uVar4;
          }
          iVar3 = kmem_cache_alloc(_DAT_c08424ac,0x24002c0);
          if (iVar3 != 0) {
            HintPreloadData(piVar7);
            do {
              ExclusiveAccess(piVar7);
              bVar1 = (bool)hasExclusiveAccess(piVar7);
            } while (!bVar1);
            *piVar7 = *piVar7 + 1;
            puVar2[7] = iVar3;
            __mutex_init(iVar3,"*(struct mutex **)&os->signalMutex",&DAT_c08496f8);
            idr_init(puVar2 + 8);
            uStack_20 = 0;
            pcStack_1c = "galcore workqueue";
            iVar3 = __alloc_workqueue_key("%s",0xe000a,1,0);
            puVar2[0x11] = iVar3;
            if (iVar3 != 0) {
              puVar5 = (uint *)__alloc_pages_nodemask(0x24002c2,0,&DAT_c0834478,0);
              puVar2[0x12] = puVar5;
              if (puVar5 != (uint *)0x0) {
                disableIRQinterrupts();
                *puVar5 = *puVar5 | 0x400;
                __mutex_init(puVar2 + 0x19,"&os->registerAccessLocks[i]",&DAT_c08496f8);
                __mutex_init(puVar2 + 0x1c,"&os->registerAccessLocks[i]",&DAT_c08496f8);
                __mutex_init(puVar2 + 0x1f,"&os->registerAccessLocks[i]",&DAT_c08496f8);
                gckOS_ImportAllocators(puVar2);
                *param_2 = puVar2;
                return 0;
              }
            }
          }
        }
      }
    }
    uVar6 = puVar2[7];
    if (uVar6 != 0) {
      if (uVar6 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar6) {
        vfree();
      }
      else {
        kfree();
      }
      piVar7 = puVar2 + 0x13;
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + -1;
    }
    uVar6 = puVar2[3];
    if (uVar6 != 0) {
      if (uVar6 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar6) {
        vfree();
      }
      else {
        kfree();
      }
      piVar7 = puVar2 + 0x13;
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + -1;
    }
    uVar6 = puVar2[2];
    if (uVar6 != 0) {
      if (uVar6 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar6) {
        vfree();
      }
      else {
        kfree();
      }
      piVar7 = puVar2 + 0x13;
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + -1;
    }
    uVar6 = puVar2[0x10];
    if (uVar6 != 0) {
      if (uVar6 < 0xff800000 && (_DAT_c0842508 + 0x800000U & 0xff800000) <= uVar6) {
        vfree();
      }
      else {
        kfree();
      }
      piVar7 = puVar2 + 0x13;
      HintPreloadData(piVar7);
      do {
        ExclusiveAccess(piVar7);
        bVar1 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar1);
      *piVar7 = *piVar7 + -1;
    }
    if (puVar2[0x11] != 0) {
      destroy_workqueue();
    }
    kfree(puVar2);
    uVar4 = 0xfffffffd;
  }
  return uVar4;
}
