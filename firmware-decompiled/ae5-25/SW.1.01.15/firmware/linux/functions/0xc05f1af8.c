// 功能：设置 policy 目标频率的核心实现：把目标夹在 min/max 之间，调用驱动 target/target_index 回调或频率表解析，并在需要时触发过渡通知与更新 cur。
// 名称：__cpufreq_driver_target
// 地址：0xc05f1af8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int __cpufreq_driver_target(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined4 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;

  if (DAT_c0800d28 != 0) {
    return -0x13;
  }
  uVar4 = *(uint *)(param_1 + 0x24);
  uVar8 = *(uint *)(param_1 + 0x28);
  uStack_2c = *(uint *)(param_1 + 0x2c);
  if (param_2 < uVar4) {
    param_2 = uVar4;
  }
  if (uVar8 <= param_2) {
    param_2 = uVar8;
  }
  iVar2 = 0;
  if (uStack_2c == param_2) {
    return 0;
  }
  *(uint *)(param_1 + 0x30) = uStack_2c;
  if (*(code **)(_DAT_c084af30 + 0x24) != (code *)0x0) {
    iVar2 = (**(code **)(_DAT_c084af30 + 0x24))();
    return iVar2;
  }
  if (*(int *)(_DAT_c084af30 + 0x28) == 0) {
    return -0x16;
  }
  iVar6 = *(int *)(param_1 + 0x74);
  if (iVar6 == 0) {
    iVar6 = cpufreq_table_index_unsorted();
    uStack_2c = *(uint *)(param_1 + 0x2c);
    iVar3 = iVar6 * 0xc + *(int *)(param_1 + 0x70);
    goto LAB_c05f1c24;
  }
  if (param_3 == 1) {
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
    if (uVar8 <= param_2) {
      param_2 = uVar8;
    }
    if (iVar6 != 1) {
      iVar9 = *(int *)(param_1 + 0x70);
      iVar6 = iVar9 + -0xc;
      uVar4 = *(uint *)(iVar9 + 8);
      if (uVar4 != 0xfffffffe) {
        iVar3 = iVar9;
        do {
          if ((uVar4 != 0xffffffff) && (iVar6 = iVar3, uVar4 <= param_2)) {
            iVar6 = (iVar3 - iVar9 >> 2) * -0x55555555;
            goto LAB_c05f1c24;
          }
          uVar4 = *(uint *)(iVar3 + 0x14);
          iVar3 = iVar3 + 0xc;
        } while (uVar4 != 0xfffffffe);
      }
      iVar3 = iVar6;
      iVar6 = (iVar3 - iVar9 >> 2) * -0x55555555;
      goto LAB_c05f1c24;
    }
    iVar5 = *(int *)(param_1 + 0x70);
    iVar9 = iVar5 + -0xc;
    uVar4 = *(uint *)(iVar5 + 8);
    if (uVar4 != 0xfffffffe) {
      iVar3 = iVar5;
      iVar7 = iVar9;
      do {
        if (uVar4 != 0xffffffff) {
          if (uVar4 == param_2) goto LAB_c05f1e32;
          if (param_2 <= uVar4) goto LAB_c05f1c0c;
          iVar7 = iVar3;
        }
        uVar4 = *(uint *)(iVar3 + 0x14);
        iVar3 = iVar3 + 0xc;
      } while (uVar4 != 0xfffffffe);
LAB_c05f1d2c:
      iVar9 = iVar7;
    }
  }
  else {
    if (param_3 == 2) {
      if (param_2 < uVar4) {
        param_2 = uVar4;
      }
      iVar5 = *(int *)(param_1 + 0x70);
      if (uVar8 <= param_2) {
        param_2 = uVar8;
      }
      iVar3 = iVar5 + -0xc;
      uVar4 = *(uint *)(iVar5 + 8);
      iVar7 = iVar5;
      if (iVar6 == 1) {
        iVar9 = iVar3;
        if (uVar4 != 0xfffffffe) {
          do {
            if (uVar4 != 0xffffffff) {
              if (param_2 == uVar4) goto LAB_c05f1e0a;
              if (param_2 < uVar4) {
                if ((iVar3 == iVar9) || (uVar4 - param_2 < param_2 - *(int *)(iVar9 + 8)))
                goto LAB_c05f1e0a;
                iVar5 = iVar9 - iVar5;
                goto LAB_c05f1d32;
              }
              iVar9 = iVar7;
            }
            uVar4 = *(uint *)(iVar7 + 0x14);
            iVar7 = iVar7 + 0xc;
          } while (uVar4 != 0xfffffffe);
        }
        iVar6 = (iVar9 - iVar5 >> 2) * -0x55555555;
        iVar3 = iVar9;
      }
      else if (uVar4 == 0xfffffffe) {
        iVar6 = -1;
      }
      else {
        iVar9 = iVar3;
        do {
          if (uVar4 != 0xffffffff) {
            if (param_2 == uVar4) goto LAB_c05f1e0a;
            if (uVar4 <= param_2) {
              if (iVar3 == iVar9) goto LAB_c05f1e0a;
              if (param_2 - uVar4 < *(int *)(iVar9 + 8) - param_2) goto LAB_c05f1bba;
              iVar6 = (iVar9 - iVar5 >> 2) * -0x55555555;
              iVar3 = iVar9;
              goto LAB_c05f1c24;
            }
            iVar9 = iVar7;
          }
          uVar4 = *(uint *)(iVar7 + 0x14);
          iVar7 = iVar7 + 0xc;
        } while (uVar4 != 0xfffffffe);
        iVar6 = (iVar9 - iVar5 >> 2) * -0x55555555;
        iVar3 = iVar9;
      }
      goto LAB_c05f1c24;
    }
    if (param_3 != 0) {
      iVar6 = -0x16;
      printk(&DAT_c077c668,"cpufreq_frequency_table_target");
      uStack_2c = *(uint *)(param_1 + 0x2c);
      iVar3 = *(int *)(param_1 + 0x70) + -0x108;
      goto LAB_c05f1c24;
    }
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
    if (uVar8 <= param_2) {
      param_2 = uVar8;
    }
    if (iVar6 == 1) {
      iVar5 = *(int *)(param_1 + 0x70);
      iVar7 = iVar5 + -0xc;
      uVar4 = *(uint *)(iVar5 + 8);
      if (uVar4 != 0xfffffffe) {
        iVar3 = iVar5;
        do {
          if ((uVar4 != 0xffffffff) && (iVar7 = iVar3, param_2 <= uVar4)) {
            iVar6 = (iVar3 - iVar5 >> 2) * -0x55555555;
            goto LAB_c05f1c24;
          }
          uVar4 = *(uint *)(iVar3 + 0x14);
          iVar3 = iVar3 + 0xc;
        } while (uVar4 != 0xfffffffe);
      }
LAB_c05f1bba:
      iVar6 = (iVar7 - iVar5 >> 2) * -0x55555555;
      iVar3 = iVar7;
      goto LAB_c05f1c24;
    }
    iVar5 = *(int *)(param_1 + 0x70);
    iVar9 = iVar5 + -0xc;
    uVar4 = *(uint *)(iVar5 + 8);
    if (uVar4 != 0xfffffffe) {
      iVar3 = iVar5;
      iVar7 = iVar9;
      do {
        if (uVar4 != 0xffffffff) {
          if (param_2 == uVar4) goto LAB_c05f1e32;
          if (uVar4 <= param_2) goto LAB_c05f1c0c;
          iVar7 = iVar3;
        }
        uVar4 = *(uint *)(iVar3 + 0x14);
        iVar3 = iVar3 + 0xc;
      } while (uVar4 != 0xfffffffe);
      goto LAB_c05f1d2c;
    }
  }
  iVar5 = iVar9 - iVar5;
LAB_c05f1d32:
  iVar6 = (iVar5 >> 2) * -0x55555555;
  iVar3 = iVar9;
  goto LAB_c05f1c24;
LAB_c05f1e0a:
  iVar6 = (iVar7 - iVar5 >> 2) * -0x55555555;
  iVar3 = iVar7;
  goto LAB_c05f1c24;
LAB_c05f1c0c:
  if (iVar9 == iVar7) {
LAB_c05f1e32:
    iVar6 = (iVar3 - iVar5 >> 2) * -0x55555555;
  }
  else {
    iVar6 = (iVar7 - iVar5 >> 2) * -0x55555555;
    iVar3 = iVar7;
  }
LAB_c05f1c24:
  uVar4 = 0;
  uStack_30 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uVar8 = *(uint *)(iVar3 + 8);
  if (uVar8 != uStack_2c) {
    bVar1 = *(byte *)(_DAT_c084af30 + 0x10);
    if ((bVar1 & 0x10) == 0) {
      if ((*(code **)(_DAT_c084af30 + 0x34) == (code *)0x0) ||
         (uStack_28 = (**(code **)(_DAT_c084af30 + 0x34))(param_1,iVar6), uStack_28 == 0)) {
        uVar4 = 0;
      }
      else {
        cpufreq_freq_transition_begin(param_1,&uStack_30);
        iVar2 = (**(code **)(_DAT_c084af30 + 0x38))(param_1,iVar6);
        cpufreq_freq_transition_end(param_1,&uStack_30,iVar2);
        if (iVar2 != 0) {
          printk(&DAT_c077c690,"__target_intermediate",iVar2);
          return iVar2;
        }
        uVar4 = uStack_28;
        if (uStack_28 != 0) {
          uStack_2c = uStack_28;
        }
      }
      uStack_28 = uVar8;
      cpufreq_freq_transition_begin(param_1,&uStack_30);
    }
    iVar2 = (**(code **)(_DAT_c084af30 + 0x28))(param_1,iVar6);
    if (iVar2 != 0) {
      printk(&DAT_c077c6d0,"__target_index",iVar2);
    }
    if (((bVar1 & 0x10) == 0) &&
       (cpufreq_freq_transition_end(param_1,&uStack_30,iVar2), iVar2 != 0 && uVar4 != 0)) {
      uStack_28 = *(undefined4 *)(param_1 + 0x30);
      uStack_2c = uVar4;
      cpufreq_freq_transition_begin(param_1,&uStack_30);
      cpufreq_freq_transition_end(param_1,&uStack_30,bVar1 & 0x10);
    }
  }
  return iVar2;
}
