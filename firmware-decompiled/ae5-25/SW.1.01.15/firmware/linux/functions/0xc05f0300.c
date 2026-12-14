// 功能：注册 watchdog 设备节点：分配 watchdog_core_data，初始化锁与定时器，优先注册 misc 设备或回退 cdev，创建 /dev/watchdog%d 并启动首次延迟喂狗。
// 名称：watchdog_dev_register
// 地址：0xc05f0300
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint watchdog_dev_register(uint *param_1)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar6 = *param_1 | _DAT_c084adc0 & 0xfff00000;
  piVar2 = (int *)kmem_cache_alloc(_DAT_c084249c,0x24080c0);
  if (piVar2 == (int *)0x0) {
    uVar3 = 0xfffffff4;
  }
  else {
    *piVar2 = 1;
    __mutex_init(piVar2 + 0x11,"&wd_data->lock",0xc084adc4);
    iVar5 = _DAT_c084adb8;
    piVar2[0x10] = (int)param_1;
    param_1[0x14] = (uint)piVar2;
    if (iVar5 == 0) {
      uVar3 = 0xffffffed;
    }
    else {
      piVar2[0x16] = -0x20;
      piVar2[0x17] = (int)(piVar2 + 0x17);
      piVar2[0x19] = -0x3fa10437;
      piVar2[0x18] = (int)(piVar2 + 0x17);
      init_timer_key(piVar2 + 0x1a,0x200000,0);
      uVar3 = *param_1;
      piVar2[0x1d] = -0x3fbd387f;
      piVar2[0x1e] = (int)(piVar2 + 0x16);
      if (uVar3 == 0) {
        DAT_c082c098 = param_1[1];
        _DAT_c084adbc = piVar2;
        uVar3 = misc_register();
        if (uVar3 != 0) {
          printk(&DAT_c077c2b0,param_1[3] + 8,0x82,uVar3);
          if (uVar3 == 0xfffffff0) {
            printk(&DAT_c077c2f0,param_1[3] + 8);
          }
          _DAT_c084adbc = (int *)0x0;
          kfree(piVar2);
          return uVar3;
        }
      }
      cdev_init(piVar2 + 1,&DAT_c06f3548);
      piVar2[10] = *(int *)param_1[4];
      uVar3 = cdev_add(piVar2 + 1,uVar6,1);
      if (uVar3 == 0) {
        uVar4 = param_1[0x15];
        piVar2[0x15] = -0x7531;
        if ((int)(uVar4 << 0x1c) < 0) {
          __module_get(*(undefined4 *)param_1[4]);
          HintPreloadData(piVar2);
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + 1;
          if ((iVar5 + 1 < 2) && (DAT_c0834809 == '\0')) {
            DAT_c0834809 = '\x01';
            warn_slowpath_null("include/linux/kref.h",0x2e);
          }
          queue_delayed_work_on(1,_DAT_c084adb8,piVar2 + 0x16,0);
        }
        uVar6 = device_create_with_groups
                          (&DAT_c082c0ac,param_1[1],uVar6,param_1,param_1[2],"watchdog%d",*param_1);
        if (0xfffff000 < uVar6) {
          watchdog_cdev_unregister(param_1);
          uVar3 = uVar6;
        }
      }
      else {
        printk(&DAT_c077c330,*param_1,_DAT_c084adc0 >> 0x14);
        if (*param_1 == 0) {
          misc_deregister(&DAT_c082c084);
          HintPreloadData(piVar2);
          _DAT_c084adbc = (int *)0x0;
          do {
            ExclusiveAccess(piVar2);
            iVar5 = *piVar2;
            bVar1 = (bool)hasExclusiveAccess(piVar2);
          } while (!bVar1);
          *piVar2 = iVar5 + -1;
          if (iVar5 + -1 == 0) {
            kfree(piVar2);
          }
        }
      }
    }
  }
  return uVar3;
}
