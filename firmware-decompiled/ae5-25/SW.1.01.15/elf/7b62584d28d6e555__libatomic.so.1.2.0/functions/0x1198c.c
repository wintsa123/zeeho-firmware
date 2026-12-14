// 功能：实现 __atomic_compare_exchange：检查条件或比较数据并返回判断结果；调用 __atomic_compare_exchange_1、__atomic_compare_exchange_2、DataMemoryBarrier、memcmp、memcpy，操作全局量 DAT_00026084、LAB_00011a72，按多分支选择处理路径，包含循环遍历。
// 名称：__atomic_compare_exchange
// 地址：0x1198c
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __atomic_compare_exchange
               (size_t param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               int param_5,int param_6)

{
  int iVar1;
  bool bVar2;
  undefined4 *__src;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  byte bVar6;
  void *__s1;
  int *piVar7;
  int extraout_r12;
  int iVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  int local_38;
  int iStack_34;
  undefined8 local_30;

  switch(param_1) {
  case 0:
    goto switchD_0001199e_caseD_0;
  case 1:
    uVar5 = __atomic_compare_exchange_1(param_2,param_3,*(undefined1 *)param_4,param_5,param_6);
    return uVar5;
  case 2:
    if (((uint)param_2 & 1) == 0) {
      uVar5 = __atomic_compare_exchange_2(param_2,param_3,*(undefined2 *)param_4,param_5,param_6);
      return uVar5;
    }
  case 3:
    if (DAT_00026084 == 0) break;
    uVar5 = (uint)param_2 & 3;
    if (param_1 + uVar5 < 5) {
      if (param_5 != 0) {
        DataMemoryBarrier(0x1b);
      }
      piVar7 = (int *)((uint)param_2 & 0xfffffffc);
      __s1 = (void *)((int)&local_38 + uVar5);
      local_38 = *piVar7;
      while (iVar3 = memcmp(__s1,param_3,param_1), iVar3 == 0) {
        local_30 = CONCAT44(iStack_34,local_38);
        pvVar4 = memcpy((void *)((int)&local_30 + uVar5),param_4,param_1);
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        if (iVar3 == local_38) {
          bVar11 = (bool)hasExclusiveAccess(piVar7);
          pvVar4 = (void *)0x1;
          if (bVar11) {
            pvVar4 = (void *)0x0;
            *piVar7 = (int)local_30;
          }
        }
        if (iVar3 == local_38 && pvVar4 == (void *)0x0) goto LAB_00011a72;
        local_38 = iVar3;
      }
      goto LAB_00011b88;
    }
    goto LAB_00011a02;
  case 4:
    if (((uint)param_2 & 3) == 0) {
      uVar5 = __atomic_compare_exchange_4(param_2,param_3,*param_4,param_5,param_6);
      return uVar5;
    }
    break;
  case 5:
  case 6:
  case 7:
    break;
  case 8:
    if (((uint)param_2 & 7) == 0) {
      uVar5 = __atomic_compare_exchange_8(param_2,param_3,*param_4,param_4[1],param_5,param_6);
      return uVar5;
    }
  default:
    goto switchD_0001199e_default;
  }
  bVar6 = DAT_00026084;
  if (4 < _DAT_ffff0ffc) {
    bVar6 = DAT_00026084 | 1;
  }
  if (bVar6 != 0) {
LAB_00011a02:
    uVar5 = (uint)param_2 & 7;
    if (param_1 + uVar5 < 9) {
      if (param_5 != 0) {
        DataMemoryBarrier(0x1b);
      }
      piVar7 = (int *)((uint)param_2 & 0xfffffff8);
      ExclusiveAccess(piVar7);
      __s1 = (void *)((int)&local_38 + uVar5);
      local_38 = *piVar7;
      iStack_34 = piVar7[1];
      while (iVar3 = memcmp(__s1,param_3,param_1), iVar3 == 0) {
        local_30 = CONCAT44(iStack_34,local_38);
        memcpy((void *)((int)&local_30 + uVar5),param_4,param_1);
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        iVar1 = piVar7[1];
        bVar9 = iVar1 == iStack_34;
        bVar10 = iVar3 == local_38;
        bVar11 = bVar9 && bVar10;
        iVar8 = extraout_r12;
        if (bVar9 && bVar10) {
          bVar2 = (bool)hasExclusiveAccess(piVar7);
          iVar8 = 1;
          if (bVar2) {
            iVar8 = 0;
            *piVar7 = (int)local_30;
            piVar7[1] = local_30._4_4_;
          }
        }
        if (bVar9 && bVar10) {
          bVar11 = iVar8 == 0;
        }
        if (bVar11) goto LAB_00011a72;
        local_38 = iVar3;
        iStack_34 = iVar1;
      }
LAB_00011b88:
      if (param_6 != 0) {
        DataMemoryBarrier(0x1b);
      }
      memcpy(param_3,__s1,param_1);
      return 0;
    }
  }
switchD_0001199e_default:
  libat_lock_n(param_2,param_1);
  iVar3 = memcmp(param_2,param_3,param_1);
  __src = param_2;
  if (iVar3 == 0) {
    param_3 = param_2;
    __src = param_4;
  }
  memcpy(param_3,__src,param_1);
  libat_unlock_n(param_2,param_1);
  return (uint)(iVar3 == 0);
LAB_00011a72:
  if (param_5 != 0) {
    DataMemoryBarrier(0x1b);
    return 1;
  }
switchD_0001199e_caseD_0:
  return 1;
}
