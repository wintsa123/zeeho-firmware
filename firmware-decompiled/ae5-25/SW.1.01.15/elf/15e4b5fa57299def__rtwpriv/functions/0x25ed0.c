// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00025af8、FUN_00023f98、FUN_0000e878、FUN_0001f320、FUN_0001f448，使用字符串 "<jemalloc>: Error allocating TSD for tcache "，并访问全局量 LAB_000263be，根据条件分支处理。
// 名称：FUN_00025ed0
// 地址：0x25ed0
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 *
FUN_00025ed0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
            int param_5,undefined4 *param_6,byte param_7,byte param_8,char param_9)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint uVar12;
  int iVar13;
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 *local_d8;
  undefined4 auStack_c8 [3];
  undefined4 *local_bc;
  undefined4 auStack_b8 [3];
  undefined4 *local_ac;
  undefined4 auStack_a8 [3];
  undefined4 *local_9c;
  undefined4 auStack_98 [3];
  undefined4 *local_8c;
  undefined4 auStack_88 [3];
  undefined4 *local_7c;
  undefined4 auStack_78 [3];
  undefined4 *local_6c;
  undefined4 auStack_68 [3];
  undefined4 *local_5c;
  undefined4 auStack_58 [3];
  undefined4 *local_4c;
  undefined4 auStack_48 [3];
  undefined4 *local_3c;
  undefined4 auStack_38 [3];
  undefined4 *local_2c;

  local_e4 = (undefined4 *)(uint)param_8;
  puVar7 = (undefined4 *)(uint)param_7;
  iVar1 = FUN_00025af8(param_2,param_3,param_4,param_5,puVar7);
  if (iVar1 == 0) {
    return param_2;
  }
  puVar10 = (undefined4 *)(param_5 + (int)param_4);
  if (param_6 == (undefined4 *)0x0) {
    puVar2 = puVar10;
    if (puVar10 < (undefined4 *)0xe01) {
      if (local_e4 == (undefined4 *)0x0) {
LAB_000263be:
        uVar8 = FUN_00023f98(param_1);
        goto LAB_000263c6;
      }
      puVar9 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
      if (puVar9 == (undefined4 *)0x0) {
        puVar6 = auStack_98;
        local_d8 = &DAT_0003e498;
        puVar9 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar6);
        if (puVar9 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)FUN_0001f448(8);
          local_8c = puVar9;
          if (puVar9 == (undefined4 *)0x0) goto LAB_00026010;
          *(undefined1 *)puVar9 = 0;
          puVar9[1] = 0;
          iVar1 = FUN_0000e88c(DAT_0003ef54,puVar9);
          if (iVar1 != 0) goto LAB_0002602c;
          FUN_0001f37e(&DAT_0003e498,puVar6);
        }
      }
      uVar4 = puVar9[1];
      if (uVar4 < 4) {
        if (uVar4 == 1) goto LAB_000263be;
        uVar4 = FUN_0001ee40(uVar4,1);
      }
      if (uVar4 == 0) goto LAB_000263be;
      uVar12 = (uint)(byte)(&DAT_00035200)[(uint)((int)puVar10 + -1) >> 3];
      iVar1 = uVar12 * 0x18 + uVar4;
      local_e0 = *(undefined4 *)(&DAT_00035180 + uVar12 * 4);
      puVar11 = (uint *)(iVar1 + 0x20);
      if (*(int *)(iVar1 + 0x30) == 0) {
        *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
      }
      else {
        iVar13 = *(int *)(iVar1 + 0x30) + -1;
        *(int *)(iVar1 + 0x30) = iVar13;
        if (iVar13 < *(int *)(iVar1 + 0x28)) {
          *(int *)(iVar1 + 0x28) = iVar13;
        }
        puVar5 = *(undefined4 **)(*(int *)(iVar1 + 0x34) + iVar13 * 4);
        if (puVar5 != (undefined4 *)0x0) goto LAB_00026362;
      }
      puVar5 = (undefined4 *)FUN_0001e574(uVar4,puVar11,uVar12);
      if (puVar5 == (undefined4 *)0x0) goto LAB_0002651c;
LAB_00026362:
      if (puVar7 == (undefined4 *)0x0) goto joined_r0x0002636c;
      if (DAT_0003e3d4 == '\0') goto LAB_000263a8;
      goto LAB_0002639c;
    }
    if ((local_e4 != (undefined4 *)0x0) && (puVar10 <= DAT_0003ef50)) {
      puVar9 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
      if (puVar9 == (undefined4 *)0x0) {
        puVar6 = auStack_a8;
        local_d8 = &DAT_0003e498;
        puVar9 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar6);
        if (puVar9 == (undefined4 *)0x0) {
          puVar9 = (undefined4 *)FUN_0001f448(8);
          local_9c = puVar9;
          if (puVar9 == (undefined4 *)0x0) goto LAB_00026010;
          *(undefined1 *)puVar9 = 0;
          puVar9[1] = 0;
          iVar1 = FUN_0000e88c(DAT_0003ef54,puVar9);
          if (iVar1 != 0) goto LAB_0002602c;
          FUN_0001f37e(&DAT_0003e498,puVar6);
        }
      }
      uVar4 = puVar9[1];
      if (uVar4 < 4) {
        if (uVar4 == 1) goto LAB_00026506;
        uVar4 = FUN_0001ee40(uVar4,1);
      }
      if (uVar4 != 0) {
        iVar1 = (((uint)((int)puVar10 + 0xfff) >> 0xc) + 0x1e) * 0x18 + uVar4;
        if (*(int *)(iVar1 + 0x30) == 0) {
          *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
        }
        else {
          iVar13 = *(int *)(iVar1 + 0x30) + -1;
          *(int *)(iVar1 + 0x30) = iVar13;
          if (iVar13 < *(int *)(iVar1 + 0x28)) {
            *(int *)(iVar1 + 0x28) = iVar13;
          }
          puVar5 = *(undefined4 **)(*(int *)(iVar1 + 0x34) + iVar13 * 4);
          if (puVar5 != (undefined4 *)0x0) {
            if (puVar7 == (undefined4 *)0x0) {
              if (DAT_0003e3d4 == '\0') {
                if (DAT_0003e3f0 != '\0') goto LAB_000264dc;
              }
              else {
                FUN_00008f78(puVar5,0xa5);
              }
            }
            else {
LAB_000264dc:
              FUN_00008f78(puVar5,0);
            }
            uVar12 = *(uint *)(iVar1 + 0x20);
            *(uint *)(iVar1 + 0x20) = uVar12 + 1;
            *(uint *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + (uint)(0xfffffffe < uVar12);
            goto LAB_000264f2;
          }
        }
        puVar5 = (undefined4 *)
                 FUN_000254c4(*(undefined4 *)(uVar4 + 0x10),
                              (uint)((int)puVar10 + 0xfff) & 0xfffff000,puVar7);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0002651c;
LAB_000264f2:
        iVar1 = *(int *)(uVar4 + 0x14) + 1;
        *(int *)(uVar4 + 0x14) = iVar1;
        if (iVar1 != 0x109) goto LAB_00026ab8;
        goto LAB_00026a9c;
      }
    }
LAB_00026506:
    uVar8 = FUN_00023f98(param_1);
  }
  else {
    puVar2 = (undefined4 *)((uint)((int)param_6 + -1 + (int)puVar10) & -(int)param_6);
    if (puVar2 < puVar10) {
      return (undefined4 *)0x0;
    }
    if ((DAT_0003ef00 < puVar2) || ((undefined4 *)0x1000 < param_6)) {
      puVar2 = (undefined4 *)((uint)((int)puVar10 + 0xfff) & 0xfffff000);
      if (puVar2 < puVar10) {
        return (undefined4 *)0x0;
      }
      uVar4 = (int)param_6 + 0xfffU & 0xfffff000;
      if (CARRY4((uint)puVar2,uVar4)) {
        return (undefined4 *)0x0;
      }
      puVar10 = puVar2;
      if (DAT_0003ef00 < (undefined4 *)((int)puVar2 + (uVar4 - 0x1000))) {
        puVar10 = (undefined4 *)((uint)((int)puVar2 + DAT_0003ef20) & ~DAT_0003ef20);
      }
    }
    else if (puVar2 < (undefined4 *)0xe01) {
      puVar10 = *(undefined4 **)
                 (&DAT_00035180 + (uint)(byte)(&DAT_00035200)[(uint)((int)puVar2 + -1) >> 3] * 4);
    }
    else {
      puVar10 = (undefined4 *)((uint)((int)puVar2 + 0xfff) & 0xfffff000);
    }
    if (puVar10 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (DAT_0003ef00 < puVar10) {
      if (DAT_0003ef1c < param_6) {
        puVar5 = (undefined4 *)FUN_0002ef94(param_1,puVar10,param_6,puVar7);
      }
      else {
        puVar5 = (undefined4 *)FUN_0002f0e0(param_1,puVar10,puVar7);
      }
      goto LAB_00026514;
    }
    if ((undefined4 *)0x1000 < param_6) {
      uVar8 = FUN_00023f98(param_1);
      puVar5 = (undefined4 *)FUN_000255b0(uVar8,puVar10,param_6,puVar7);
      goto LAB_00026514;
    }
    puVar6 = puVar10;
    if (puVar10 < (undefined4 *)0xe01) {
      if (local_e4 == (undefined4 *)0x0) goto LAB_000260f2;
      puVar2 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
      if (puVar2 != (undefined4 *)0x0) goto LAB_00026044;
      puVar9 = auStack_b8;
      local_d8 = &DAT_0003e498;
      puVar2 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar9);
      if (puVar2 != (undefined4 *)0x0) goto LAB_00026044;
      puVar2 = (undefined4 *)FUN_0001f448(8);
      local_ac = puVar2;
      if (puVar2 == (undefined4 *)0x0) goto LAB_00026010;
      *(undefined1 *)puVar2 = 0;
      puVar2[1] = 0;
      iVar1 = FUN_0000e88c(DAT_0003ef54,puVar2);
      if (iVar1 == 0) goto LAB_0002603a;
      goto LAB_0002602c;
    }
    if ((local_e4 != (undefined4 *)0x0) && (puVar10 <= DAT_0003ef50)) {
      puVar2 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
      if (puVar2 == (undefined4 *)0x0) {
        puVar9 = auStack_c8;
        puVar2 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar9);
        local_d8 = &DAT_0003e498;
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)FUN_0001f448(8);
          local_bc = puVar2;
          if (puVar2 == (undefined4 *)0x0) goto LAB_00026010;
          *(undefined1 *)puVar2 = 0;
          puVar2[1] = 0;
          iVar1 = FUN_0000e88c(DAT_0003ef54,puVar2);
          if (iVar1 != 0) goto LAB_0002602c;
          FUN_0001f37e(&DAT_0003e498,puVar9);
        }
      }
      uVar4 = puVar2[1];
      if (uVar4 < 4) {
        if (uVar4 == 1) goto LAB_0002623c;
        uVar4 = FUN_0001ee40(uVar4,1);
      }
      if (uVar4 != 0) {
        iVar1 = (((uint)((int)puVar10 + 0xfff) >> 0xc) + 0x1e) * 0x18 + uVar4;
        if (*(int *)(iVar1 + 0x30) == 0) {
          *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
        }
        else {
          iVar13 = *(int *)(iVar1 + 0x30) + -1;
          *(int *)(iVar1 + 0x30) = iVar13;
          if (iVar13 < *(int *)(iVar1 + 0x28)) {
            *(int *)(iVar1 + 0x28) = iVar13;
          }
          puVar5 = *(undefined4 **)(*(int *)(iVar1 + 0x34) + iVar13 * 4);
          if (puVar5 != (undefined4 *)0x0) {
            if (puVar7 == (undefined4 *)0x0) {
              if (DAT_0003e3d4 == '\0') {
                if (DAT_0003e3f0 != '\0') goto LAB_00026210;
              }
              else {
                FUN_00008f78(puVar5,0xa5);
              }
            }
            else {
LAB_00026210:
              FUN_00008f78(puVar5,0);
            }
            uVar12 = *(uint *)(iVar1 + 0x20);
            *(uint *)(iVar1 + 0x20) = uVar12 + 1;
            *(uint *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + (uint)(0xfffffffe < uVar12);
            goto LAB_00026222;
          }
        }
        puVar5 = (undefined4 *)
                 FUN_000254c4(*(undefined4 *)(uVar4 + 0x10),
                              (uint)((int)puVar10 + 0xfff) & 0xfffff000,puVar7);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0002651c;
LAB_00026222:
        iVar1 = *(int *)(uVar4 + 0x14) + 1;
        *(int *)(uVar4 + 0x14) = iVar1;
        if (iVar1 != 0x109) goto LAB_00026ab8;
        goto LAB_00026a9c;
      }
    }
LAB_0002623c:
    uVar8 = FUN_00023f98(param_1);
  }
  puVar5 = (undefined4 *)FUN_000254c4(uVar8,puVar10,puVar7);
LAB_00026514:
  if (puVar5 != (undefined4 *)0x0) goto LAB_00026ab8;
LAB_0002651c:
  if (param_5 == 0) {
    return (undefined4 *)0x0;
  }
  if (param_6 == (undefined4 *)0x0) {
    if ((undefined4 *)0xe00 < param_4) {
      if ((local_e4 != (undefined4 *)0x0) && (param_4 <= DAT_0003ef50)) {
        local_e4 = &DAT_0003ef54;
        puVar2 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
        if (puVar2 == (undefined4 *)0x0) {
          puVar9 = &DAT_0003e498;
          puVar2 = (undefined4 *)FUN_0001f320(&DAT_0003e498,auStack_68);
          if (puVar2 == (undefined4 *)0x0) {
            puVar2 = (undefined4 *)FUN_0001f448(8);
            puVar6 = auStack_68;
            local_5c = puVar2;
            if (puVar2 == (undefined4 *)0x0) goto LAB_00026010;
            *(undefined1 *)puVar2 = 0;
            puVar2[1] = 0;
            iVar1 = FUN_0000e88c(DAT_0003ef54,puVar2);
            param_6 = local_e4;
            if (iVar1 != 0) goto LAB_0002602c;
            FUN_0001f37e(&DAT_0003e498,auStack_68);
          }
        }
        uVar4 = puVar2[1];
        if (uVar4 < 4) {
          if (uVar4 == 1) goto LAB_00026aa2;
          uVar4 = FUN_0001ee40(uVar4,1);
        }
        puVar6 = param_4;
        if (uVar4 != 0) {
LAB_00026986:
          iVar1 = (((uint)((int)puVar6 + 0xfff) >> 0xc) + 0x1e) * 0x18 + uVar4;
          if (*(int *)(iVar1 + 0x30) == 0) {
            *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
LAB_000269bc:
            puVar5 = (undefined4 *)
                     FUN_000254c4(*(undefined4 *)(uVar4 + 0x10),
                                  (uint)((int)puVar6 + 0xfff) & 0xfffff000,puVar7);
            if (puVar5 != (undefined4 *)0x0) goto LAB_00026a88;
            return (undefined4 *)0x0;
          }
          iVar13 = *(int *)(iVar1 + 0x30) + -1;
          *(int *)(iVar1 + 0x30) = iVar13;
          if (iVar13 < *(int *)(iVar1 + 0x28)) {
            *(int *)(iVar1 + 0x28) = iVar13;
          }
          puVar5 = *(undefined4 **)(*(int *)(iVar1 + 0x34) + iVar13 * 4);
          if (puVar5 == (undefined4 *)0x0) goto LAB_000269bc;
          if (puVar7 == (undefined4 *)0x0) {
            if (DAT_0003e3d4 != '\0') {
              FUN_00008f78(puVar5,0xa5);
              goto LAB_00026a7a;
            }
            if (DAT_0003e3f0 == '\0') goto LAB_00026a7a;
          }
          FUN_00008f78(puVar5,0);
LAB_00026a7a:
          uVar12 = *(uint *)(iVar1 + 0x20);
          *(uint *)(iVar1 + 0x20) = uVar12 + 1;
          *(uint *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + (uint)(0xfffffffe < uVar12);
          goto LAB_00026a88;
        }
      }
LAB_00026aa2:
      uVar8 = FUN_00023f98(param_1);
      puVar6 = param_4;
LAB_00026aaa:
      puVar5 = (undefined4 *)FUN_000254c4(uVar8,puVar6,puVar7);
      goto LAB_00026ab0;
    }
    if (local_e4 != (undefined4 *)0x0) {
      local_e4 = &DAT_0003ef54;
      puVar2 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
      if (puVar2 == (undefined4 *)0x0) {
        puVar9 = &DAT_0003e498;
        puVar2 = (undefined4 *)FUN_0001f320(&DAT_0003e498,auStack_58);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)FUN_0001f448(8);
          puVar6 = auStack_58;
          local_4c = puVar2;
          if (puVar2 == (undefined4 *)0x0) goto LAB_00026010;
          *(undefined1 *)puVar2 = 0;
          puVar2[1] = 0;
          iVar1 = FUN_0000e88c(DAT_0003ef54,puVar2);
          param_6 = local_e4;
          if (iVar1 != 0) goto LAB_0002602c;
          FUN_0001f37e(&DAT_0003e498,auStack_58);
        }
      }
      uVar4 = puVar2[1];
      if (uVar4 < 4) {
        if (uVar4 == 1) goto LAB_000268f4;
        uVar4 = FUN_0001ee40(uVar4,1);
      }
      if (uVar4 != 0) {
        uVar12 = (uint)(byte)(&DAT_00035200)[(uint)((int)param_4 + -1) >> 3];
        iVar1 = uVar12 * 0x18 + uVar4;
        puVar11 = (uint *)(iVar1 + 0x20);
        uVar8 = *(undefined4 *)(&DAT_00035180 + uVar12 * 4);
        if (*(int *)(iVar1 + 0x30) == 0) {
          *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
LAB_00026876:
          puVar5 = (undefined4 *)FUN_0001e574(uVar4,puVar11,uVar12);
joined_r0x000266b2:
          if (puVar5 == (undefined4 *)0x0) {
            return (undefined4 *)0x0;
          }
        }
        else {
          iVar13 = *(int *)(iVar1 + 0x30) + -1;
          *(int *)(iVar1 + 0x30) = iVar13;
          if (iVar13 < *(int *)(iVar1 + 0x28)) {
            *(int *)(iVar1 + 0x28) = iVar13;
          }
          puVar5 = *(undefined4 **)(*(int *)(iVar1 + 0x34) + iVar13 * 4);
          if (puVar5 == (undefined4 *)0x0) goto LAB_00026876;
        }
joined_r0x000266bc:
        if (puVar7 == (undefined4 *)0x0) {
          if (DAT_0003e3d4 == '\0') {
            if (DAT_0003e3f0 != '\0') goto LAB_000268cc;
          }
          else {
            FUN_0002533c(puVar5,&DAT_0003e628 + uVar12 * 0x10,0);
          }
        }
        else {
          if (DAT_0003e3d4 != '\0') {
            FUN_00024024(puVar5,&DAT_0003e628 + uVar12 * 0x10);
          }
LAB_000268cc:
          FUN_00008f78(puVar5,0,uVar8);
        }
        uVar12 = *puVar11;
        *puVar11 = uVar12 + 1;
        puVar11[1] = puVar11[1] + (uint)(0xfffffffe < uVar12);
        iVar1 = *(int *)(uVar4 + 0x14) + 1;
        *(int *)(uVar4 + 0x14) = iVar1;
        if (iVar1 == 0x109) goto LAB_00026a9c;
        goto LAB_00026ab8;
      }
    }
LAB_000268f4:
    uVar8 = FUN_00023f98(param_1);
    puVar6 = param_4;
LAB_000268fc:
    puVar5 = (undefined4 *)FUN_000253b4(uVar8,puVar6,puVar7);
  }
  else {
    puVar10 = (undefined4 *)((uint)((int)param_6 + -1 + (int)param_4) & -(int)param_6);
    if (puVar10 < param_4) {
      return (undefined4 *)0x0;
    }
    if ((DAT_0003ef00 < puVar10) || ((undefined4 *)0x1000 < param_6)) {
      puVar6 = (undefined4 *)((uint)((int)param_4 + 0xfff) & 0xfffff000);
      if (puVar6 < param_4) {
        return (undefined4 *)0x0;
      }
      uVar4 = (int)param_6 + 0xfffU & 0xfffff000;
      if (CARRY4((uint)puVar6,uVar4)) {
        return (undefined4 *)0x0;
      }
      if (DAT_0003ef00 < (undefined4 *)((int)puVar6 + (uVar4 - 0x1000))) {
        puVar6 = (undefined4 *)((uint)((int)puVar6 + DAT_0003ef20) & ~DAT_0003ef20);
      }
    }
    else if (puVar10 < (undefined4 *)0xe01) {
      puVar6 = *(undefined4 **)
                (&DAT_00035180 + (uint)(byte)(&DAT_00035200)[(uint)((int)puVar10 + -1) >> 3] * 4);
    }
    else {
      puVar6 = (undefined4 *)((uint)((int)puVar10 + 0xfff) & 0xfffff000);
    }
    if (puVar6 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (DAT_0003ef00 < puVar6) {
      if (DAT_0003ef1c < param_6) {
        puVar5 = (undefined4 *)FUN_0002ef94(param_1,puVar6,param_6,puVar7);
      }
      else {
        puVar5 = (undefined4 *)FUN_0002f0e0(param_1,puVar6,puVar7);
      }
    }
    else {
      if (param_6 < (undefined4 *)0x1001) {
        if ((undefined4 *)0xe00 < puVar6) {
          if ((local_e4 != (undefined4 *)0x0) && (puVar6 <= DAT_0003ef50)) {
            local_e4 = &DAT_0003ef54;
            puVar9 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
            if (puVar9 == (undefined4 *)0x0) {
              param_6 = auStack_88;
              puVar9 = (undefined4 *)FUN_0001f320(&DAT_0003e498,param_6);
              if (puVar9 == (undefined4 *)0x0) {
                puVar9 = (undefined4 *)FUN_0001f448(8);
                puVar2 = &DAT_0003e498;
                local_7c = puVar9;
                if (puVar9 == (undefined4 *)0x0) goto LAB_00026010;
                *(undefined1 *)puVar9 = 0;
                puVar9[1] = 0;
                iVar1 = FUN_0000e88c(DAT_0003ef54,puVar9);
                if (iVar1 != 0) goto LAB_0002602c;
                FUN_0001f37e(&DAT_0003e498,param_6);
              }
            }
            uVar4 = puVar9[1];
            if (uVar4 < 4) {
              if (uVar4 == 1) goto LAB_00026772;
              uVar4 = FUN_0001ee40(uVar4,1);
            }
            if (uVar4 != 0) goto LAB_00026986;
          }
LAB_00026772:
          uVar8 = FUN_00023f98(param_1);
          goto LAB_00026aaa;
        }
        if (local_e4 != (undefined4 *)0x0) {
          local_e4 = &DAT_0003ef54;
          puVar2 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
          if (puVar2 == (undefined4 *)0x0) {
            param_6 = auStack_78;
            puVar2 = (undefined4 *)FUN_0001f320(&DAT_0003e498,param_6);
            if (puVar2 == (undefined4 *)0x0) {
              puVar2 = (undefined4 *)FUN_0001f448(8);
              puVar9 = (undefined4 *)0x0;
              local_6c = puVar2;
              if (puVar2 == (undefined4 *)0x0) goto LAB_00026010;
              *(undefined1 *)puVar2 = 0;
              puVar2[1] = 0;
              iVar1 = FUN_0000e88c(DAT_0003ef54,puVar2);
              puVar9 = (undefined4 *)0x0;
              if (iVar1 != 0) goto LAB_0002602c;
              FUN_0001f37e(&DAT_0003e498,param_6);
            }
          }
          uVar4 = puVar2[1];
          if (uVar4 < 4) {
            if (uVar4 == 1) goto LAB_000266dc;
            uVar4 = FUN_0001ee40(uVar4,1);
          }
          if (uVar4 != 0) {
            uVar12 = (uint)(byte)(&DAT_00035200)[(uint)((int)puVar6 + -1) >> 3];
            iVar1 = uVar12 * 0x18 + uVar4;
            uVar8 = *(undefined4 *)(&DAT_00035180 + uVar12 * 4);
            puVar11 = (uint *)(iVar1 + 0x20);
            if (*(int *)(iVar1 + 0x30) == 0) {
              *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
            }
            else {
              iVar13 = *(int *)(iVar1 + 0x30) + -1;
              *(int *)(iVar1 + 0x30) = iVar13;
              if (iVar13 < *(int *)(iVar1 + 0x28)) {
                *(int *)(iVar1 + 0x28) = iVar13;
              }
              puVar5 = *(undefined4 **)(*(int *)(iVar1 + 0x34) + iVar13 * 4);
              if (puVar5 != (undefined4 *)0x0) goto joined_r0x000266bc;
            }
            puVar5 = (undefined4 *)FUN_0001e574(uVar4,puVar11,uVar12);
            goto joined_r0x000266b2;
          }
        }
LAB_000266dc:
        uVar8 = FUN_00023f98(param_1);
        goto LAB_000268fc;
      }
      uVar8 = FUN_00023f98(param_1);
      puVar5 = (undefined4 *)FUN_000255b0(uVar8,puVar6,param_6,puVar7);
    }
  }
LAB_00026ab0:
  if (puVar5 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
LAB_00026ab8:
  puVar7 = param_3;
  if (param_4 <= param_3) {
    puVar7 = param_4;
  }
  FUN_0000d8a4(puVar5,param_2,puVar7);
  if (DAT_0003e3ec != 0) {
    FUN_0001bd3c(param_2);
    return puVar5;
  }
  puVar7 = (undefined4 *)((uint)param_2 & ~DAT_0003ef20);
  if (puVar7 == param_2) {
    FUN_0002f14c(param_2);
    return puVar5;
  }
  param_1 = (undefined4 *)((uint)((int)param_2 - (int)puVar7) >> 0xc);
  puVar10 = (undefined4 *)puVar7[((int)param_1 - DAT_0003ef2c) * 3 + 8];
  puVar6 = puVar5;
  if ((int)puVar10 << 0x1e < 0) {
    if ((param_9 == '\0') ||
       (param_1 = (undefined4 *)((uint)puVar10 & 0xfffff000), DAT_0003ef50 < param_1))
    goto LAB_00026ce6;
    local_e4 = &DAT_0003ef54;
    param_4 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
    if (param_4 == (undefined4 *)0x0) {
      param_6 = auStack_38;
      puVar9 = &DAT_0003e498;
      param_4 = (undefined4 *)FUN_0001f320(&DAT_0003e498,param_6);
      if (param_4 == (undefined4 *)0x0) {
        param_4 = (undefined4 *)FUN_0001f448(8);
        puVar2 = (undefined4 *)0x0;
        local_2c = param_4;
        if (param_4 == (undefined4 *)0x0) goto LAB_00026010;
        *(undefined1 *)param_4 = 0;
        param_4[1] = 0;
        iVar1 = FUN_0000e88c(DAT_0003ef54,param_4);
        puVar2 = (undefined4 *)0x0;
        if (iVar1 != 0) goto LAB_0002602c;
        FUN_0001f37e(&DAT_0003e498,param_6);
      }
    }
    uVar4 = param_4[1];
    if (uVar4 < 4) {
      if (uVar4 == 1) goto LAB_00026ce6;
      uVar4 = FUN_0001ee40(uVar4,0);
    }
    if (uVar4 == 0) {
LAB_00026ce6:
      FUN_00025ad0(*puVar7,puVar7,param_2);
      return puVar5;
    }
    iVar1 = ((uint)puVar10 >> 0xc) + 0x1e;
    if (DAT_0003e3d4 != '\0') {
      FUN_00008f78(param_2,0x5a,param_1);
    }
    iVar13 = iVar1 * 0x18 + uVar4;
    if (*(uint *)(iVar13 + 0x30) == *(uint *)(DAT_0003ef48 + iVar1 * 4)) {
      FUN_0001e740(iVar13 + 0x20,iVar1,*(uint *)(iVar13 + 0x30) >> 1,uVar4);
    }
    *(undefined4 **)(*(int *)(iVar13 + 0x34) + *(int *)(iVar13 + 0x30) * 4) = param_2;
    *(int *)(iVar13 + 0x30) = *(int *)(iVar13 + 0x30) + 1;
    iVar1 = *(int *)(uVar4 + 0x14) + 1;
    *(int *)(uVar4 + 0x14) = iVar1;
    if (iVar1 != 0x109) {
      return puVar5;
    }
    goto LAB_00026ce0;
  }
  if (param_9 == '\0') goto LAB_00026be8;
  local_e4 = &DAT_0003ef54;
  param_4 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
  if (param_4 != (undefined4 *)0x0) {
LAB_00026b68:
    uVar4 = param_4[1];
    if (uVar4 < 4) {
      if (uVar4 == 1) goto LAB_00026be8;
      uVar4 = FUN_0001ee40(uVar4,0);
    }
    if (uVar4 != 0) {
      uVar12 = ((uint)puVar10 & 0xfff) >> 4;
      if (DAT_0003e3d4 != '\0') {
        FUN_0002535c(param_2,&DAT_0003e628 + uVar12 * 0x10);
      }
      iVar1 = uVar12 * 0x18 + uVar4;
      if (*(uint *)(iVar1 + 0x30) == *(uint *)(DAT_0003ef48 + uVar12 * 4)) {
        FUN_0001e5a8(iVar1 + 0x20,uVar12,*(uint *)(iVar1 + 0x30) >> 1,uVar4);
      }
      *(undefined4 **)(*(int *)(iVar1 + 0x34) + *(int *)(iVar1 + 0x30) * 4) = param_2;
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
      iVar1 = *(int *)(uVar4 + 0x14) + 1;
      *(int *)(uVar4 + 0x14) = iVar1;
      if (iVar1 != 0x109) {
        return puVar5;
      }
LAB_00026ce0:
      FUN_0001e888(uVar4);
      return puVar5;
    }
LAB_00026be8:
    FUN_00025a10(*puVar7,puVar7,param_2,param_1);
    return puVar5;
  }
  puVar9 = auStack_48;
  param_4 = (undefined4 *)FUN_0001f320(&DAT_0003e498,puVar9);
  if (param_4 != (undefined4 *)0x0) goto LAB_00026b68;
  param_4 = (undefined4 *)FUN_0001f448(8);
  param_6 = puVar10;
  puVar2 = (undefined4 *)0x0;
  local_3c = param_4;
  if (param_4 == (undefined4 *)0x0) {
LAB_00026010:
    pcVar3 = "<jemalloc>: Error allocating TSD for tcache\n";
    puVar10 = puVar6;
  }
  else {
    *(undefined1 *)param_4 = 0;
    param_4[1] = 0;
    iVar1 = FUN_0000e88c(DAT_0003ef54,param_4);
    puVar2 = (undefined4 *)0x0;
    if (iVar1 == 0) {
      FUN_0001f37e(&DAT_0003e498,puVar9);
      goto LAB_00026b68;
    }
LAB_0002602c:
    pcVar3 = "<jemalloc>: Error setting TSD for tcache\n";
    puVar10 = puVar6;
  }
  FUN_0001f598(pcVar3);
  FUN_0000d860();
LAB_0002603a:
  FUN_0001f37e(local_d8,puVar9);
LAB_00026044:
  uVar4 = puVar2[1];
  if (uVar4 < 4) {
    if (uVar4 == 1) goto LAB_000260f2;
    uVar4 = FUN_0001ee40(uVar4,1);
  }
  if (uVar4 == 0) goto LAB_000260f2;
  uVar12 = (uint)(byte)(&DAT_00035200)[(uint)((int)puVar10 + -1) >> 3];
  iVar1 = uVar12 * 0x18 + uVar4;
  puVar11 = (uint *)(iVar1 + 0x20);
  local_e0 = *(undefined4 *)(&DAT_00035180 + uVar12 * 4);
  if (*(int *)(iVar1 + 0x30) == 0) {
    *(undefined4 *)(iVar1 + 0x28) = 0xffffffff;
LAB_000260ae:
    puVar5 = (undefined4 *)FUN_0001e574(uVar4,puVar11,uVar12);
    if (puVar5 == (undefined4 *)0x0) goto LAB_0002651c;
  }
  else {
    iVar13 = *(int *)(iVar1 + 0x30) + -1;
    *(int *)(iVar1 + 0x30) = iVar13;
    if (iVar13 < *(int *)(iVar1 + 0x28)) {
      *(int *)(iVar1 + 0x28) = iVar13;
    }
    puVar5 = *(undefined4 **)(*(int *)(iVar1 + 0x34) + iVar13 * 4);
    if (puVar5 == (undefined4 *)0x0) goto LAB_000260ae;
  }
  if (puVar7 == (undefined4 *)0x0) {
joined_r0x0002636c:
    if (DAT_0003e3d4 == '\0') {
      if (DAT_0003e3f0 != '\0') goto LAB_000263a8;
    }
    else {
      FUN_0002533c(puVar5,&DAT_0003e628 + uVar12 * 0x10,0);
    }
  }
  else {
    if (DAT_0003e3d4 != '\0') {
LAB_0002639c:
      FUN_00024024(puVar5,&DAT_0003e628 + uVar12 * 0x10);
    }
LAB_000263a8:
    FUN_00008f78(puVar5,0,local_e0);
  }
  uVar12 = *puVar11;
  *puVar11 = uVar12 + 1;
  puVar11[1] = puVar11[1] + (uint)(0xfffffffe < uVar12);
LAB_00026a88:
  iVar1 = *(int *)(uVar4 + 0x14) + 1;
  *(int *)(uVar4 + 0x14) = iVar1;
  if (iVar1 == 0x109) {
LAB_00026a9c:
    FUN_0001e888(uVar4);
  }
  goto LAB_00026ab8;
LAB_000260f2:
  uVar8 = FUN_00023f98(param_1);
LAB_000263c6:
  puVar5 = (undefined4 *)FUN_000253b4(uVar8,puVar10,puVar7);
  goto LAB_00026514;
}
