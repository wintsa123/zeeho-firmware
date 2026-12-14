// 功能：把目标频率解析为驱动可用频率：先夹在 policy 的 min/max 内并记录 cached_target_freq，再按驱动 target_index 或 resolve_freq 回调解析。
// 名称：cpufreq_driver_resolve_freq
// 地址：0xc05f0948
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint cpufreq_driver_resolve_freq(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar5;
  int iVar6;

  iVar1 = _DAT_c084af30;
  uVar3 = *(uint *)(param_1 + 0x24);
  uVar5 = *(uint *)(param_1 + 0x28);
  if (param_2 < uVar3) {
    param_2 = uVar3;
  }
  if (uVar5 <= param_2) {
    param_2 = uVar5;
  }
  *(uint *)(param_1 + 0xc0) = param_2;
  if (*(int *)(iVar1 + 0x28) == 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(iVar1 + 0x30);
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0xc05f09da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (*UNRECOVERED_JUMPTABLE)();
      return uVar3;
    }
  }
  else {
    if (*(int *)(param_1 + 0x74) == 0) {
      iVar4 = cpufreq_table_index_unsorted();
      iVar1 = iVar4 * 0xc + *(int *)(param_1 + 0x70);
    }
    else {
      if (param_2 < uVar3) {
        param_2 = uVar3;
      }
      if (uVar5 <= param_2) {
        param_2 = uVar5;
      }
      if (*(int *)(param_1 + 0x74) == 1) {
        iVar2 = *(int *)(param_1 + 0x70);
        iVar4 = iVar2 + -0xc;
        uVar3 = *(uint *)(iVar2 + 8);
        if (uVar3 != 0xfffffffe) {
          iVar1 = iVar2;
          do {
            if ((uVar3 != 0xffffffff) && (iVar4 = iVar1, param_2 <= uVar3)) {
              iVar4 = (iVar1 - iVar2 >> 2) * -0x55555555;
              goto LAB_c05f09c6;
            }
            uVar3 = *(uint *)(iVar1 + 0x14);
            iVar1 = iVar1 + 0xc;
          } while (uVar3 != 0xfffffffe);
        }
        iVar1 = iVar4;
        iVar4 = (iVar1 - iVar2 >> 2) * -0x55555555;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x70);
        iVar1 = iVar4 + -0xc;
        uVar3 = *(uint *)(iVar4 + 8);
        if (uVar3 == 0xfffffffe) {
          iVar4 = -1;
        }
        else {
          iVar2 = iVar1;
          iVar6 = iVar4;
          do {
            if (uVar3 != 0xffffffff) {
              if (uVar3 == param_2) {
                iVar4 = (iVar6 - iVar4 >> 2) * -0x55555555;
                iVar1 = iVar6;
                goto LAB_c05f09c6;
              }
              if (uVar3 < param_2) {
                if (iVar1 == iVar2) {
                  iVar4 = iVar6 - iVar4;
                }
                else {
                  iVar4 = iVar2 - iVar4;
                }
                if (iVar1 == iVar2) {
                  iVar2 = iVar6;
                }
                iVar4 = (iVar4 >> 2) * -0x55555555;
                iVar1 = iVar2;
                goto LAB_c05f09c6;
              }
              iVar2 = iVar6;
            }
            uVar3 = *(uint *)(iVar6 + 0x14);
            iVar6 = iVar6 + 0xc;
          } while (uVar3 != 0xfffffffe);
          iVar4 = (iVar2 - iVar4 >> 2) * -0x55555555;
          iVar1 = iVar2;
        }
      }
    }
LAB_c05f09c6:
    *(int *)(param_1 + 0xc4) = iVar4;
    param_2 = *(uint *)(iVar1 + 8);
  }
  return param_2;
}
