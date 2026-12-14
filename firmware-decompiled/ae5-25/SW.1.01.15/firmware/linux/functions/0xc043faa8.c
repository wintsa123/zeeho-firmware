// 功能：安装 IRQ handler 的核心实现：分配或复用 action、检查共享冲突、配置触发方式与芯片、创建线程、启动 IRQ 并注册 proc
// 名称：__setup_irq
// 地址：0xc043faa8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __setup_irq(int param_1,int param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  code *pcVar9;
  uint uVar10;

  if (param_2 == 0) {
    return -0x16;
  }
  if (*(undefined **)(param_2 + 0x20) == &DAT_c0815360) {
    return -0x26;
  }
  iVar2 = try_module_get(*(undefined4 *)(param_2 + 0x84));
  if (iVar2 == 0) {
    return -0x13;
  }
  param_3[7] = param_1;
  if ((param_3[8] & 0xfU) == 0) {
    param_3[8] = **(uint **)(param_2 + 0x1c) & 0xf | param_3[8];
  }
  if (*(int *)(param_2 + 0x3c) << 0x10 < 0) {
    if (param_3[4] == 0) {
      iVar2 = -0x16;
      goto LAB_c043fbaa;
    }
    *param_3 = -0x3fbc0e53;
LAB_c043fb04:
    if (*(int *)(*(int *)(param_2 + 0x20) + 0x84) << 0x1a < 0) {
      param_3[8] = param_3[8] & 0xffffdfff;
    }
    disableIRQinterrupts();
    iVar5 = *(int *)(param_2 + 0x38);
    if (iVar5 == 0) {
      if (param_3[8] << 0x12 < 0) {
        param_3[10] = 1;
      }
      else if ((*param_3 == -0x3fbc114f) && (-1 < *(int *)(*(int *)(param_2 + 0x20) + 0x84) << 0x1a)
              ) {
LAB_c043fd0e:
        iVar2 = -0x16;
        printk(&DAT_c074f75c,param_1);
        goto LAB_c043fb48;
      }
      pcVar9 = *(code **)(*(int *)(param_2 + 0x20) + 0x60);
      if ((pcVar9 == (code *)0x0) || (iVar2 = (*pcVar9)(param_2 + 0x10), iVar2 == 0)) {
        __init_waitqueue_head(param_2 + 0x74,"&desc->wait_for_threads",&DAT_c083fd88);
        if (((param_3[8] & 0xfU) == 0) || (iVar2 = __irq_set_trigger(param_2), iVar2 == 0)) {
          *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xffffff5c;
          **(uint **)(param_2 + 0x1c) = **(uint **)(param_2 + 0x1c) & 0xfffbffff;
          iVar2 = param_3[8];
          if (iVar2 << 0x15 < 0) {
            **(uint **)(param_2 + 0x1c) = **(uint **)(param_2 + 0x1c) | 0x800;
            uVar3 = *(uint *)(param_2 + 0x3c) | 0x200;
            *(uint *)(param_2 + 0x3c) = uVar3;
            iVar2 = param_3[8];
          }
          else {
            uVar3 = *(uint *)(param_2 + 0x3c);
          }
          if (iVar2 << 0x12 < 0) {
            *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) | 0x20;
          }
          if ((int)(uVar3 << 0x13) < 0) {
            *(undefined4 *)(param_2 + 0x44) = 1;
          }
          else {
            irq_startup(param_2,1);
          }
          if (param_3[8] << 0x14 < 0) {
            *(uint *)(param_2 + 0x3c) = *(uint *)(param_2 + 0x3c) | 0x2000;
            **(uint **)(param_2 + 0x1c) = **(uint **)(param_2 + 0x1c) | 0x400;
          }
          *(int **)(param_2 + 0x38) = param_3;
          *(undefined4 *)(param_2 + 0x50) = 0;
          *(undefined4 *)(param_2 + 0x58) = 0;
LAB_c043fcc4:
          if (param_3[5] != 0) {
            wake_up_process();
          }
          if (param_3[6] != 0) {
            wake_up_process(*(undefined4 *)(param_3[6] + 0x14));
          }
          register_irq_proc(param_1,param_2);
          param_3[0xc] = 0;
          register_handler_proc(param_1,param_3);
          return 0;
        }
        pcVar9 = *(code **)(*(int *)(param_2 + 0x20) + 100);
        if (pcVar9 != (code *)0x0) {
          (*pcVar9)(param_2 + 0x10);
        }
      }
      else {
        printk(&DAT_c074f7a8,param_3[0xb],param_1,*(undefined4 *)(*(int *)(param_2 + 0x20) + 4));
      }
    }
    else {
      uVar3 = *(uint *)(iVar5 + 0x20);
      uVar7 = param_3[8];
      if (((int)((uVar3 & uVar7) << 0x18) < 0) && (uVar10 = 0, ((uVar3 ^ uVar7) & 0x240f) == 0)) {
        do {
          iVar2 = iVar5;
          uVar10 = uVar10 | *(uint *)(iVar2 + 0x28);
          iVar5 = *(int *)(iVar2 + 0xc);
        } while (*(int *)(iVar2 + 0xc) != 0);
        if ((int)(uVar7 << 0x12) < 0) {
          if (uVar10 == 0xffffffff) goto LAB_c043fb40;
          param_3[10] = 1 << (0x1fU - LZCOUNT(uVar10 + 1 & ~uVar10) & 0xff);
        }
        else if ((*param_3 == -0x3fbc114f) &&
                (-1 < *(int *)(*(int *)(param_2 + 0x20) + 0x84) << 0x1a)) goto LAB_c043fd0e;
        if (((uVar7 & 0xf) != 0) && ((uVar7 & 0xf) != (**(uint **)(param_2 + 0x1c) & 0xf))) {
          printk(&DAT_c074f808,param_1);
        }
        *(int **)(iVar2 + 0xc) = param_3;
        *(undefined4 *)(param_2 + 0x50) = 0;
        *(undefined4 *)(param_2 + 0x58) = 0;
        if ((int)(*(uint *)(param_2 + 0x40) << 0x1e) < 0) {
          *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffd;
          __enable_irq(param_2);
        }
        goto LAB_c043fcc4;
      }
      if ((int)(uVar7 << 0x17) < 0) {
LAB_c043fb40:
        iVar2 = -0x10;
      }
      else {
        iVar2 = -0x10;
        printk(&DAT_c074f840,param_1,uVar7,param_3[0xb],uVar3,*(undefined4 *)(iVar5 + 0x2c));
      }
    }
  }
  else {
    if ((((*(int *)(param_2 + 0x3c) << 0xf < 0) || (DAT_c080088c == '\0')) ||
        ((param_3[8] & 0x12400U) != 0)) || (*param_3 == -0x3fbc114f)) {
      if (param_3[4] != 0) goto LAB_c043fbc6;
      goto LAB_c043fb04;
    }
    param_3[8] = param_3[8] | 0x2000;
    if ((*param_3 != 0) && (param_3[4] != 0)) {
      puVar4 = (undefined4 *)kmem_cache_alloc(_DAT_c08424ac,0x24080c0);
      param_3[6] = (int)puVar4;
      if (puVar4 == (undefined4 *)0x0) {
        iVar2 = -0xc;
        goto LAB_c043fbaa;
      }
      iVar2 = param_3[4];
      iVar5 = param_3[1];
      *puVar4 = 0xc043f1cd;
      puVar4[4] = iVar2;
      iVar6 = param_3[7];
      iVar2 = param_3[0xb];
      puVar4[1] = iVar5;
      puVar4[7] = iVar6;
      puVar4[0xb] = iVar2;
    }
    disableIRQinterrupts();
    param_3[9] = param_3[9] | 8;
    iVar2 = *param_3;
    *param_3 = -0x3fbc114f;
    param_3[4] = iVar2;
    if (iVar2 == 0) goto LAB_c043fb04;
LAB_c043fbc6:
    iVar2 = setup_irq_thread(param_3,param_1,0);
    if (iVar2 != 0) goto LAB_c043fbaa;
    if ((param_3[6] == 0) || (iVar2 = setup_irq_thread(param_3[6],param_1,1), iVar2 == 0))
    goto LAB_c043fb04;
  }
LAB_c043fb48:
  iVar5 = param_3[5];
  if (iVar5 != 0) {
    param_3[5] = 0;
    kthread_stop(iVar5);
    piVar8 = (int *)(iVar5 + 8);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar6 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      __put_task_struct(iVar5);
    }
  }
  iVar5 = param_3[6];
  if ((iVar5 != 0) && (iVar6 = *(int *)(iVar5 + 0x14), iVar6 != 0)) {
    *(undefined4 *)(iVar5 + 0x14) = 0;
    kthread_stop(iVar6);
    piVar8 = (int *)(iVar6 + 8);
    HintPreloadData(piVar8);
    do {
      ExclusiveAccess(piVar8);
      iVar5 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      __put_task_struct(iVar6);
    }
  }
LAB_c043fbaa:
  module_put(*(undefined4 *)(param_2 + 0x84));
  return iVar2;
}
