// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00048f84、static_cast<T>、FUN_00072600、FUN_00072144、FUN_00087e1c，使用字符串 "a % b == static_cast<T>(0)"，并访问全局量 PTR_FUN_000af780，根据条件分支处理。
// 名称：FUN_0005ef00
// 地址：0x5ef00
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0005ef00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  void *pvVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint extraout_r1;
  void *extraout_r1_00;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  void *pvVar10;
  uint uVar11;
  int iVar12;
  int extraout_r12;
  void *local_e0;
  void *local_dc;
  undefined1 auStack_d8 [180];
  int local_24;

  local_24 = __stack_chk_guard;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[5] = param_6;
  *param_1 = &PTR_FUN_000af780;
  param_1[4] = param_5;
  param_1[6] = param_5;
  uVar11 = param_4;
  if (param_4 == 0x140 || param_4 == 0x1e0) {
    local_e0 = (void *)0x0;
    local_dc = (void *)(param_4 % 0xa0);
    if (local_dc != (void *)0x0) {
      iVar12 = FUN_00048f84(&local_dc,&local_e0,"a % b == static_cast<T>(0)");
      if (iVar12 != 0) {
        FUN_00072600(auStack_d8,"/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/base/checks.h",0xdf
                     ,iVar12);
                    /* WARNING: Subroutine does not return */
        FUN_00072144(auStack_d8);
      }
      uVar11 = param_1[3];
    }
    uVar9 = param_4 / 0xa0;
    param_1[7] = uVar9;
    FUN_00087e1c(uVar11,uVar9,param_4 * -0x33333333);
    local_e0 = (void *)0x0;
    local_dc = extraout_r1_00;
    if ((extraout_r1_00 != (void *)0x0) &&
       (iVar12 = FUN_00048f84(&local_dc,&local_e0,"a % b == static_cast<T>(0)"), iVar12 != 0)) {
      FUN_00072600(auStack_d8,"/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/base/checks.h",0xdf);
                    /* WARNING: Subroutine does not return */
      FUN_00072144(auStack_d8);
    }
  }
  else {
    uVar9 = 1;
    param_1[7] = 1;
  }
  uVar1 = FUN_00087bc0(uVar11,uVar9);
  param_1[8] = uVar1;
  param_1[10] = 2;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  param_1[0xb] = 0;
  pvVar2 = operator_new(0x40);
  FUN_00076450(pvVar2,param_1[3],param_1[4],1);
  param_1[0xc] = pvVar2;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  if ((param_1[1] != param_1[3]) || (param_1[1] != param_1[5])) {
    piVar3 = operator_new(0x1c);
    iVar12 = param_1[3];
    uVar11 = param_1[4];
    uVar9 = iVar12 * uVar11;
    if (uVar9 < 0x1fc00001) {
      uVar4 = uVar9 * 4;
    }
    else {
      uVar4 = 0xffffffff;
    }
    puVar5 = operator_new__(uVar4);
    if (uVar9 != 0) {
      uVar4 = 0;
      puVar7 = puVar5;
      do {
        uVar4 = uVar4 + 1;
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      } while (uVar4 != uVar9);
    }
    *piVar3 = (int)puVar5;
    if (uVar11 < 0x1fc00001) {
      uVar9 = uVar11 << 2;
      pvVar2 = operator_new__(uVar9);
      piVar3[1] = (int)pvVar2;
    }
    else {
      uVar9 = 0xffffffff;
      pvVar2 = operator_new__(0xffffffff);
      piVar3[1] = (int)pvVar2;
    }
    pvVar2 = operator_new__(uVar9);
    uVar9 = extraout_r1;
    if (0 < (int)uVar11) {
      uVar9 = 0;
    }
    piVar3[6] = 1;
    piVar3[2] = (int)pvVar2;
    iVar8 = extraout_r12;
    if (0 < (int)uVar11) {
      iVar8 = iVar12 << 2;
    }
    piVar3[3] = iVar12;
    uVar4 = 1;
    if (0 < (int)uVar11) {
      uVar4 = uVar9;
    }
    piVar3[4] = iVar12;
    piVar3[5] = uVar11;
    if (0 < (int)uVar11) {
      do {
        iVar12 = *piVar3 + uVar9;
        uVar9 = uVar9 + iVar8;
        *(int *)(piVar3[1] + uVar4 * 4) = iVar12;
        *(undefined4 *)(piVar3[2] + uVar4 * 4) = *(undefined4 *)(piVar3[1] + uVar4 * 4);
        uVar4 = uVar4 + 1;
      } while (uVar4 != uVar11);
    }
    puVar5 = (undefined4 *)param_1[0x13];
    param_1[0x13] = 0;
    if (puVar5 != (undefined4 *)0x0) {
      if ((void *)puVar5[2] != (void *)0x0) {
        operator_delete__((void *)puVar5[2]);
      }
      if ((void *)puVar5[1] == (void *)0x0) {
        pvVar2 = (void *)*puVar5;
      }
      else {
        operator_delete__((void *)puVar5[1]);
        pvVar2 = (void *)*puVar5;
      }
      if (pvVar2 != (void *)0x0) {
        operator_delete__(pvVar2);
      }
      operator_delete(puVar5);
    }
    iVar12 = param_1[1];
    param_1[0x13] = piVar3;
    if (iVar12 != param_1[3]) {
      if ((int)param_1[4] < 1) goto LAB_0005f1fc;
      iVar12 = 0;
      do {
        pvVar2 = operator_new(0x20);
        FUN_00079f58(pvVar2,param_1[1],param_1[3]);
        puVar5 = (undefined4 *)param_1[0x15];
        local_e0 = pvVar2;
        if (puVar5 == (undefined4 *)param_1[0x16]) {
          FUN_0005ec98(param_1 + 0x14,&local_e0);
        }
        else {
          iVar8 = 0;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = pvVar2;
            iVar8 = param_1[0x15];
          }
          param_1[0x15] = iVar8 + 4;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)param_1[4]);
      iVar12 = param_1[3];
    }
    if ((param_1[5] != iVar12) && (0 < (int)param_1[4])) {
      iVar12 = 0;
      do {
        pvVar2 = operator_new(0x20);
        FUN_00079f58(pvVar2,param_1[3],param_1[5]);
        puVar5 = (undefined4 *)param_1[0x18];
        local_dc = pvVar2;
        if (puVar5 == (undefined4 *)param_1[0x19]) {
          FUN_0005ec98(param_1 + 0x17,&local_dc);
        }
        else {
          iVar8 = 0;
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = pvVar2;
            iVar8 = param_1[0x18];
          }
          param_1[0x18] = iVar8 + 4;
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 < (int)param_1[4]);
    }
  }
LAB_0005f1fc:
  if (1 < (uint)param_1[7]) {
    pvVar2 = operator_new(0x40);
    FUN_00076450(pvVar2,param_1[3],param_1[4],param_1[7]);
    pvVar10 = (void *)param_1[0xd];
    param_1[0xd] = 0;
    if (pvVar10 != (void *)0x0) {
      if (*(void **)((int)pvVar10 + 0x2c) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0x2c));
      }
      if (*(void **)((int)pvVar10 + 0x28) == (void *)0x0) {
        pvVar6 = *(void **)((int)pvVar10 + 0x24);
      }
      else {
        operator_delete__(*(void **)((int)pvVar10 + 0x28));
        pvVar6 = *(void **)((int)pvVar10 + 0x24);
      }
      if (pvVar6 != (void *)0x0) {
        operator_delete__(pvVar6);
      }
      if (*(void **)((int)pvVar10 + 0xc) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 0xc));
      }
      if (*(void **)((int)pvVar10 + 8) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 8));
      }
      if (*(void **)((int)pvVar10 + 4) != (void *)0x0) {
        operator_delete__(*(void **)((int)pvVar10 + 4));
      }
      operator_delete(pvVar10);
    }
    param_1[0xd] = pvVar2;
    pvVar2 = operator_new(0x1c);
    FUN_0006180c(pvVar2,param_1[4],param_1[7],param_1[3]);
    pvVar10 = (void *)param_1[0xe];
    param_1[0xe] = 0;
    if (pvVar10 != (void *)0x0) {
      FUN_0005eedc((int)pvVar10 + 0x10);
      if (*(void **)((int)pvVar10 + 0x10) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar10 + 0x10));
      }
      if (*(void **)((int)pvVar10 + 4) != (void *)0x0) {
        operator_delete(*(void **)((int)pvVar10 + 4));
      }
      operator_delete(pvVar10);
    }
    param_1[0xe] = pvVar2;
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
