// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、FUN_00074924、FUN_00074d84、operator_delete、FUN_00079f58，使用字符串 "converters_.size() >= 2u"，并访问全局量 PTR_LAB_000af960，根据条件分支处理。
// 名称：FUN_00075164
// 地址：0x75164
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00075164(undefined4 *param_1,void *param_2,int param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  void **extraout_r3;
  void **extraout_r3_00;
  void **ppvVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  void *pvVar12;
  uint uVar13;
  bool bVar14;
  int **local_130;
  undefined4 *local_120;
  undefined4 *local_11c;
  undefined4 *local_118;
  undefined4 *local_114;
  void *local_110;
  void *local_10c;
  undefined4 local_108;
  int *local_104;
  undefined4 *local_100;
  undefined4 *local_fc;
  int *local_f8;
  undefined4 *local_f4;
  undefined4 *local_f0;
  int *local_ec;
  undefined4 *local_e8;
  undefined4 *local_e4;
  undefined1 auStack_e0 [180];
  int local_2c;

  local_2c = __stack_chk_guard;
  if ((int)param_4 < (int)param_2) {
    if (param_3 == param_5) {
      puVar1 = operator_new(0x14);
      FUN_00074924(puVar1,param_2,param_3,param_4,param_3);
      *puVar1 = &PTR_LAB_000af960;
      goto LAB_0007548c;
    }
    local_104 = (int *)0x0;
    local_100 = (undefined4 *)0x0;
    local_fc = (undefined4 *)0x0;
    puVar1 = operator_new(0x14);
    FUN_00074924(puVar1,param_2,param_3,param_4,param_3);
    *puVar1 = &PTR_LAB_000af960;
    local_120 = puVar1;
    if (local_100 == local_fc) {
      FUN_00074d84(&local_104,&local_120);
    }
    else {
      if (local_100 != (undefined4 *)0x0) {
        *local_100 = puVar1;
      }
      local_100 = local_100 + 1;
    }
    puVar1 = operator_new(0x20);
    FUN_00074924(puVar1,param_4,param_3,param_4,param_5);
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *puVar1 = &PTR_LAB_000af978;
    if (0x3fffffff < param_4) goto LAB_00075b7c;
    if (param_4 != 0) {
      pvVar4 = operator_new(param_4 * 4);
      if ((void *)puVar1[5] != (void *)0x0) {
        operator_delete((void *)puVar1[5]);
      }
      ppvVar8 = (void **)((int)pvVar4 + param_4 * 4);
      puVar1[7] = ppvVar8;
      if (param_4 != 0) {
        ppvVar8 = &local_110;
      }
      puVar1[5] = pvVar4;
      puVar1[6] = pvVar4;
      if (param_4 != 0) {
        uVar11 = 0;
        do {
          pvVar4 = operator_new(0x20);
          FUN_00079f58(pvVar4,param_3,param_5);
          puVar3 = (undefined4 *)puVar1[6];
          local_110 = pvVar4;
          if (puVar3 == (undefined4 *)puVar1[7]) {
            FUN_0005ec98(puVar1 + 5,ppvVar8);
          }
          else {
            iVar7 = 0;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = pvVar4;
              iVar7 = puVar1[6];
            }
            puVar1[6] = iVar7 + 4;
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 != param_4);
      }
    }
    local_11c = puVar1;
    if (local_100 == local_fc) {
      FUN_00074d84(&local_104,&local_11c);
      local_e4 = local_fc;
      local_e8 = local_100;
    }
    else {
      if (local_100 != (undefined4 *)0x0) {
        *local_100 = puVar1;
      }
      local_e4 = local_fc;
      local_e8 = local_100 + 1;
    }
    local_130 = &local_104;
    local_ec = local_104;
    local_104 = (int *)0x0;
    local_100 = (undefined4 *)0x0;
    local_fc = (undefined4 *)0x0;
    FUN_00074b08(local_130);
    puVar1 = operator_new(0x2c);
    FUN_000748ec();
    *puVar1 = &PTR_LAB_000af990;
    puVar1[5] = local_ec;
    local_ec = (int *)0x0;
    puVar1[6] = local_e8;
    local_e8 = (undefined4 *)0x0;
    puVar1[7] = local_e4;
    local_e4 = (undefined4 *)0x0;
    FUN_00074b08(&local_ec);
    piVar9 = (int *)puVar1[5];
    iVar7 = puVar1[6];
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    local_f8 = (int *)(iVar7 - (int)piVar9 >> 2);
    local_108 = 2;
    if (local_f8 < (int *)0x2) {
      iVar7 = FUN_00048f84(&local_f8,&local_108,"converters_.size() >= 2u");
      if (iVar7 != 0) {
        FUN_00072600(auStack_e0,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/audio_converter.cc"
                     ,0x6d);
                    /* WARNING: Subroutine does not return */
        FUN_00072144(auStack_e0);
      }
      piVar9 = (int *)puVar1[5];
      iVar7 = puVar1[6];
    }
    if (piVar9 != (int *)(iVar7 + -4)) {
      do {
        piVar10 = piVar9 + 1;
        iVar7 = *(int *)(*piVar9 + 0x10);
        uVar11 = *(uint *)(*piVar9 + 0xc);
        piVar9 = operator_new(0x1c);
        uVar13 = iVar7 * uVar11;
        if (uVar13 < 0x1fc00001) {
          uVar2 = uVar13 * 4;
        }
        else {
          uVar2 = 0xffffffff;
        }
        puVar3 = operator_new__(uVar2);
        if (uVar13 != 0) {
          uVar2 = 0;
          puVar6 = puVar3;
          do {
            uVar2 = uVar2 + 1;
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          } while (uVar2 != uVar13);
        }
        *piVar9 = (int)puVar3;
        if (uVar11 < 0x1fc00001) {
          uVar13 = uVar11 << 2;
          pvVar4 = operator_new__(uVar13);
          piVar9[1] = (int)pvVar4;
        }
        else {
          uVar13 = 0xffffffff;
          pvVar4 = operator_new__(0xffffffff);
          piVar9[1] = (int)pvVar4;
        }
        pvVar4 = operator_new__(uVar13);
        uVar13 = extraout_r1;
        if (0 < (int)uVar11) {
          uVar13 = 0;
        }
        piVar9[3] = iVar7;
        piVar9[4] = iVar7;
        if (0 < (int)uVar11) {
          iVar7 = iVar7 << 2;
        }
        piVar9[6] = 1;
        uVar2 = 1;
        if (0 < (int)uVar11) {
          uVar2 = uVar13;
        }
        piVar9[2] = (int)pvVar4;
        piVar9[5] = uVar11;
        if (0 < (int)uVar11) {
          do {
            iVar5 = *piVar9 + uVar13;
            uVar13 = uVar13 + iVar7;
            *(int *)(piVar9[1] + uVar2 * 4) = iVar5;
            *(undefined4 *)(piVar9[2] + uVar2 * 4) = *(undefined4 *)(piVar9[1] + uVar2 * 4);
            uVar2 = uVar2 + 1;
          } while (uVar2 != uVar11);
        }
        puVar3 = (undefined4 *)puVar1[9];
        local_f8 = piVar9;
        if (puVar3 == (undefined4 *)puVar1[10]) {
          FUN_00074c9c(puVar1 + 8,&local_f8);
        }
        else {
          iVar7 = 0;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = piVar9;
            iVar7 = puVar1[9];
          }
          puVar1[9] = iVar7 + 4;
        }
        piVar9 = piVar10;
      } while (piVar10 != (int *)(puVar1[6] + -4));
    }
    FUN_00074b08(&local_ec);
    if (local_ec != (int *)0x0) {
      operator_delete(local_ec);
    }
    FUN_00074b08(local_130);
    piVar9 = local_104;
  }
  else {
    if ((int)param_4 <= (int)param_2) {
      if (param_3 == param_5) {
        puVar1 = operator_new(0x14);
        FUN_00074924(puVar1,param_2,param_3,param_4,param_3);
        *puVar1 = &PTR_LAB_000af930;
      }
      else {
        puVar1 = operator_new(0x20);
        FUN_00074924(puVar1,param_2,param_3,param_4,param_5);
        puVar1[5] = 0;
        puVar1[6] = 0;
        puVar1[7] = 0;
        *puVar1 = &PTR_LAB_000af978;
        if ((void *)0x3fffffff < param_2) goto LAB_00075b7c;
        if (param_2 != (void *)0x0) {
          pvVar4 = operator_new((int)param_2 * 4);
          if ((void *)puVar1[5] != (void *)0x0) {
            operator_delete((void *)puVar1[5]);
          }
          puVar1[7] = (void *)((int)pvVar4 + (int)param_2 * 4);
          puVar1[5] = pvVar4;
          puVar1[6] = pvVar4;
          if (param_2 != (void *)0x0) {
            pvVar4 = (void *)0x0;
            do {
              piVar9 = operator_new(0x20);
              FUN_00079f58(piVar9,param_3,param_5);
              puVar3 = (undefined4 *)puVar1[6];
              local_ec = piVar9;
              if (puVar3 == (undefined4 *)puVar1[7]) {
                FUN_0005ec98(puVar1 + 5,&local_ec);
              }
              else {
                iVar7 = 0;
                if (puVar3 != (undefined4 *)0x0) {
                  *puVar3 = piVar9;
                  iVar7 = puVar1[6];
                }
                puVar1[6] = iVar7 + 4;
              }
              pvVar4 = (void *)((int)pvVar4 + 1);
            } while (pvVar4 != param_2);
          }
        }
      }
      goto LAB_0007548c;
    }
    if (param_3 == param_5) {
      puVar1 = operator_new(0x14);
      FUN_00074924(puVar1,param_2,param_3,param_4,param_3);
      *puVar1 = &PTR_LAB_000af948;
      goto LAB_0007548c;
    }
    local_f8 = (int *)0x0;
    local_f4 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x0;
    puVar1 = operator_new(0x20);
    FUN_00074924(puVar1,param_2,param_3,param_2,param_5);
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    *puVar1 = &PTR_LAB_000af978;
    if ((void *)0x3fffffff < param_2) {
LAB_00075b7c:
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("vector::reserve");
    }
    if (param_2 != (void *)0x0) {
      pvVar4 = operator_new((int)param_2 * 4);
      ppvVar8 = extraout_r3;
      if ((void *)puVar1[5] != (void *)0x0) {
        operator_delete((void *)puVar1[5]);
        ppvVar8 = extraout_r3_00;
      }
      bVar14 = param_2 != (void *)0x0;
      pvVar12 = (void *)((int)pvVar4 + (int)param_2 * 4);
      if (bVar14) {
        ppvVar8 = &local_10c;
      }
      puVar1[5] = pvVar4;
      puVar1[6] = pvVar4;
      if (bVar14) {
        pvVar4 = (void *)0x0;
      }
      puVar1[7] = pvVar12;
      if (bVar14) {
        do {
          pvVar12 = operator_new(0x20);
          FUN_00079f58(pvVar12,param_3,param_5);
          puVar3 = (undefined4 *)puVar1[6];
          local_10c = pvVar12;
          if (puVar3 == (undefined4 *)puVar1[7]) {
            FUN_0005ec98(puVar1 + 5,ppvVar8);
          }
          else {
            iVar7 = 0;
            if (puVar3 != (undefined4 *)0x0) {
              *puVar3 = pvVar12;
              iVar7 = puVar1[6];
            }
            puVar1[6] = iVar7 + 4;
          }
          pvVar4 = (void *)((int)pvVar4 + 1);
        } while (pvVar4 != param_2);
      }
    }
    local_118 = puVar1;
    if (local_f4 == local_f0) {
      FUN_00074d84(&local_f8,&local_118);
    }
    else {
      if (local_f4 != (undefined4 *)0x0) {
        *local_f4 = puVar1;
      }
      local_f4 = local_f4 + 1;
    }
    local_130 = &local_f8;
    puVar1 = operator_new(0x14);
    FUN_00074924(puVar1,param_2,param_5,param_4,param_5);
    *puVar1 = &PTR_LAB_000af948;
    local_114 = puVar1;
    if (local_f4 == local_f0) {
      FUN_00074d84(local_130,&local_114);
      local_e4 = local_f0;
      local_e8 = local_f4;
    }
    else {
      if (local_f4 != (undefined4 *)0x0) {
        *local_f4 = puVar1;
      }
      local_e4 = local_f0;
      local_e8 = local_f4 + 1;
    }
    local_ec = local_f8;
    local_f8 = (int *)0x0;
    local_f4 = (undefined4 *)0x0;
    local_f0 = (undefined4 *)0x0;
    FUN_00074b08(local_130);
    puVar1 = operator_new(0x2c);
    FUN_000748ec();
    *puVar1 = &PTR_LAB_000af990;
    puVar1[5] = local_ec;
    local_ec = (int *)0x0;
    puVar1[6] = local_e8;
    local_e8 = (undefined4 *)0x0;
    puVar1[7] = local_e4;
    local_e4 = (undefined4 *)0x0;
    FUN_00074b08(&local_ec);
    piVar9 = (int *)puVar1[5];
    iVar7 = puVar1[6];
    puVar1[8] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    local_104 = (int *)(iVar7 - (int)piVar9 >> 2);
    local_108 = 2;
    if (local_104 < (int *)0x2) {
      iVar7 = FUN_00048f84(&local_104,&local_108,"converters_.size() >= 2u");
      if (iVar7 != 0) {
        FUN_00072600(auStack_e0,
                     "/home/yangyonghai/code/0_gocsdk/wapm/jni/webrtc/common_audio/audio_converter.cc"
                     ,0x6d);
                    /* WARNING: Subroutine does not return */
        FUN_00072144(auStack_e0);
      }
      iVar7 = puVar1[6];
      piVar9 = (int *)puVar1[5];
    }
    if (piVar9 != (int *)(iVar7 + -4)) {
      do {
        piVar10 = piVar9 + 1;
        iVar7 = *(int *)(*piVar9 + 0x10);
        uVar11 = *(uint *)(*piVar9 + 0xc);
        piVar9 = operator_new(0x1c);
        uVar13 = iVar7 * uVar11;
        if (uVar13 < 0x1fc00001) {
          uVar2 = uVar13 * 4;
        }
        else {
          uVar2 = 0xffffffff;
        }
        puVar3 = operator_new__(uVar2);
        if (uVar13 != 0) {
          uVar2 = 0;
          puVar6 = puVar3;
          do {
            uVar2 = uVar2 + 1;
            *puVar6 = 0;
            puVar6 = puVar6 + 1;
          } while (uVar2 != uVar13);
        }
        *piVar9 = (int)puVar3;
        if (uVar11 < 0x1fc00001) {
          uVar13 = uVar11 << 2;
          pvVar4 = operator_new__(uVar13);
          piVar9[1] = (int)pvVar4;
        }
        else {
          uVar13 = 0xffffffff;
          pvVar4 = operator_new__(0xffffffff);
          piVar9[1] = (int)pvVar4;
        }
        pvVar4 = operator_new__(uVar13);
        uVar13 = extraout_r1_00;
        if (0 < (int)uVar11) {
          uVar13 = 0;
        }
        piVar9[3] = iVar7;
        piVar9[4] = iVar7;
        if (0 < (int)uVar11) {
          iVar7 = iVar7 << 2;
        }
        piVar9[6] = 1;
        uVar2 = 1;
        if (0 < (int)uVar11) {
          uVar2 = uVar13;
        }
        piVar9[2] = (int)pvVar4;
        piVar9[5] = uVar11;
        if (0 < (int)uVar11) {
          do {
            iVar5 = *piVar9 + uVar13;
            uVar13 = uVar13 + iVar7;
            *(int *)(piVar9[1] + uVar2 * 4) = iVar5;
            *(undefined4 *)(piVar9[2] + uVar2 * 4) = *(undefined4 *)(piVar9[1] + uVar2 * 4);
            uVar2 = uVar2 + 1;
          } while (uVar2 != uVar11);
        }
        puVar3 = (undefined4 *)puVar1[9];
        local_104 = piVar9;
        if (puVar3 == (undefined4 *)puVar1[10]) {
          FUN_00074c9c(puVar1 + 8,&local_104);
        }
        else {
          iVar7 = 0;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = piVar9;
            iVar7 = puVar1[9];
          }
          puVar1[9] = iVar7 + 4;
        }
        piVar9 = piVar10;
      } while (piVar10 != (int *)(puVar1[6] + -4));
    }
    FUN_00074b08(&local_ec);
    if (local_ec != (int *)0x0) {
      operator_delete(local_ec);
    }
    FUN_00074b08(local_130);
    piVar9 = local_f8;
  }
  if (piVar9 != (int *)0x0) {
    operator_delete(piVar9);
  }
LAB_0007548c:
  *param_1 = puVar1;
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1);
  }
  return;
}
