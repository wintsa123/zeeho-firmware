// 功能：实现 __atomic_exchange：处理相关业务逻辑；调用 __atomic_exchange_1、__atomic_exchange_2、DataMemoryBarrier、memcpy、ExclusiveAccess，操作全局量 DAT_00026084、LAB_00011ca6，按多分支选择处理路径，包含循环遍历。
// 名称：__atomic_exchange
// 地址：0x11c50
// 组件：libatomic.so.1.2.0
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __atomic_exchange(size_t param_1,void *param_2,undefined8 *param_3,undefined8 *param_4,
                      int param_5)

{
  bool bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  int extraout_r12;
  int iVar10;
  int extraout_r12_00;
  int iVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  undefined8 uVar15;
  int local_38;
  int iStack_34;
  int local_30;
  int iStack_2c;

  switch(param_1) {
  case 0:
    goto switchD_00011c62_caseD_0;
  case 1:
    uVar2 = __atomic_exchange_1(param_2,*(undefined1 *)param_3,param_5);
    *(undefined1 *)param_4 = uVar2;
    return;
  case 2:
    if (-1 < (int)param_2 << 0x1f) {
      uVar3 = __atomic_exchange_2(param_2,*(undefined2 *)param_3,param_5);
      *(undefined2 *)param_4 = uVar3;
      return;
    }
  case 3:
    if (DAT_00026084 == 0) goto LAB_00011ca6;
    uVar9 = (uint)param_2 & 3;
    if (param_1 + uVar9 < 5) {
      if (param_5 != 0) {
        DataMemoryBarrier(0x1b);
      }
      piVar8 = (int *)((uint)param_2 & 0xfffffffc);
      pvVar4 = (void *)((int)&local_30 + uVar9);
      local_38 = *piVar8;
      while( true ) {
        local_30 = local_38;
        iStack_2c = iStack_34;
        pvVar4 = memcpy(pvVar4,param_3,param_1);
        ExclusiveAccess(piVar8);
        iVar5 = *piVar8;
        iVar11 = extraout_r12_00;
        if (iVar5 == local_38) {
          bVar14 = (bool)hasExclusiveAccess(piVar8);
          iVar11 = 1;
          if (bVar14) {
            iVar11 = 0;
            *piVar8 = local_30;
          }
        }
        if (iVar5 == local_38 && iVar11 == 0) break;
        local_38 = iVar5;
      }
      goto LAB_00011d14;
    }
    goto LAB_00011cbc;
  case 4:
    if (((uint)param_2 & 3) == 0) {
      uVar6 = __atomic_exchange_4(param_2,*(undefined4 *)param_3,param_5);
      *(undefined4 *)param_4 = uVar6;
      return;
    }
    goto LAB_00011ca6;
  case 5:
  case 6:
  case 7:
LAB_00011ca6:
    bVar7 = DAT_00026084;
    if (4 < _DAT_ffff0ffc) {
      bVar7 = DAT_00026084 | 1;
    }
    if (bVar7 != 0) {
LAB_00011cbc:
      uVar9 = (uint)param_2 & 7;
      if (param_1 + uVar9 < 9) {
        if (param_5 != 0) {
          DataMemoryBarrier(0x1b);
        }
        piVar8 = (int *)((uint)param_2 & 0xfffffff8);
        pvVar4 = (void *)((int)&local_30 + uVar9);
        local_38 = *piVar8;
        iStack_34 = piVar8[1];
        while( true ) {
          local_30 = local_38;
          iStack_2c = iStack_34;
          pvVar4 = memcpy(pvVar4,param_3,param_1);
          ExclusiveAccess(piVar8);
          iVar11 = *piVar8;
          iVar5 = piVar8[1];
          bVar12 = iVar5 == iStack_34;
          bVar13 = iVar11 == local_38;
          bVar14 = bVar12 && bVar13;
          iVar10 = extraout_r12;
          if (bVar12 && bVar13) {
            bVar1 = (bool)hasExclusiveAccess(piVar8);
            iVar10 = 1;
            if (bVar1) {
              iVar10 = 0;
              *piVar8 = local_30;
              piVar8[1] = iStack_2c;
            }
          }
          if (bVar12 && bVar13) {
            bVar14 = iVar10 == 0;
          }
          if (bVar14) break;
          local_38 = iVar11;
          iStack_34 = iVar5;
        }
LAB_00011d14:
        if (param_5 != 0) {
          DataMemoryBarrier(0x1b);
        }
        memcpy(param_4,(void *)((int)&local_38 + uVar9),param_1);
        return;
      }
    }
    break;
  case 8:
    if (((uint)param_2 & 7) == 0) {
      uVar15 = __atomic_exchange_8(param_2,param_2,*(undefined4 *)param_3,
                                   *(undefined4 *)((int)param_3 + 4),param_5);
      *param_4 = uVar15;
      return;
    }
  }
  libat_lock_n(param_2,param_1);
  if (param_4 == param_3) {
    FUN_00011bac(param_1,param_2,param_4);
  }
  else {
    memcpy(param_4,param_2,param_1);
    memcpy(param_2,param_3,param_1);
  }
  libat_unlock_n(param_2,param_1);
switchD_00011c62_caseD_0:
  return;
}
