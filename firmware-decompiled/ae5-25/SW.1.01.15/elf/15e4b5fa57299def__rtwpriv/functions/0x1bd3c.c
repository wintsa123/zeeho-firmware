// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0002f4d4、FUN_0000e878、FUN_0001f320、FUN_0001f448、FUN_0000e88c，使用字符串 "<jemalloc>: Error allocating TSD for quaranti…"，并访问全局量 DAT_0003ef20，根据条件分支处理。
// 名称：FUN_0001bd3c
// 地址：0x1bd3c
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001bd3c(undefined4 *param_1)

{
  uint *puVar1;
  undefined1 *puVar2;
  char *pcVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint *unaff_r9;
  uint *puVar14;
  uint uVar15;
  uint *local_a0;
  uint *local_9c;
  uint auStack_88 [3];
  undefined1 *local_7c;
  uint auStack_78 [3];
  uint *local_6c;
  uint auStack_68 [3];
  undefined1 *local_5c;
  uint auStack_58 [3];
  uint *local_4c;
  uint auStack_48 [3];
  uint *local_3c;
  uint auStack_38 [3];
  undefined4 *local_2c;

  local_9c = &DAT_0003ef20;
  puVar9 = (undefined4 *)((uint)param_1 & ~DAT_0003ef20);
  if (puVar9 == param_1) {
    puVar9 = (undefined4 *)FUN_0002f4d4();
  }
  else {
    unaff_r9 = (uint *)0xc;
    uVar11 = (puVar9[(((uint)((int)param_1 - (int)puVar9) >> 0xc) - DAT_0003ef2c) * 3 + 8] & 0xfff)
             >> 4;
    if (uVar11 == 0xff) {
      puVar9 = (undefined4 *)
               (puVar9[(((uint)((int)param_1 - (int)puVar9) >> 0xc) - DAT_0003ef2c) * 3 + 8] &
               0xfffff000);
    }
    else {
      puVar9 = *(undefined4 **)(&DAT_00035180 + uVar11 * 4);
    }
  }
  puVar1 = (uint *)FUN_0000e878(DAT_0003ef44);
  if (puVar1 == (uint *)0x0) {
    puVar12 = auStack_48;
    unaff_r9 = (uint *)&DAT_0003e480;
    puVar1 = (uint *)FUN_0001f320(&DAT_0003e480,puVar12);
    if (puVar1 == (uint *)0x0) {
      puVar1 = (uint *)FUN_0001f448(8);
      local_3c = puVar1;
      if (puVar1 == (uint *)0x0) goto LAB_0001bdd0;
      *(undefined1 *)puVar1 = 0;
      puVar1[1] = 0;
      iVar4 = FUN_0000e88c(DAT_0003ef44,puVar1);
      if (iVar4 == 0) goto LAB_0001bdfa;
      goto LAB_0001bdec;
    }
  }
  do {
    puVar1 = (uint *)puVar1[1];
    if (puVar1 < (uint *)0x3) {
      if (puVar1 != (uint *)0x2) {
LAB_0001be78:
        puVar9 = (undefined4 *)((uint)param_1 & ~*local_9c);
        if (puVar9 == param_1) goto LAB_0001c478;
        unaff_r9 = (uint *)((uint)((int)param_1 - (int)puVar9) >> 0xc);
        puVar12 = (uint *)puVar9[((int)unaff_r9 - DAT_0003ef2c) * 3 + 8];
        if (((uint)puVar12 & 2) != 0) {
          puVar12 = (uint *)((uint)puVar12 & 0xfffff000);
          if (DAT_0003ef50 < puVar12) goto LAB_0001c46c;
          puVar1 = (uint *)FUN_0000e878(DAT_0003ef54);
          if (puVar1 == (uint *)0x0) {
            unaff_r9 = auStack_78;
            puVar1 = (uint *)FUN_0001f320(&DAT_0003e498,unaff_r9);
            if (puVar1 != (uint *)0x0) goto LAB_0001c3f2;
            puVar1 = (uint *)FUN_0001f448(8);
            local_6c = puVar1;
            if (puVar1 == (uint *)0x0) goto LAB_0001bee4;
            *(undefined1 *)puVar1 = 0;
            puVar1[1] = 0;
LAB_0001c3da:
            iVar4 = FUN_0000e88c(DAT_0003ef54,puVar1);
            if (iVar4 != 0) goto LAB_0001bf04;
            FUN_0001f37e(&DAT_0003e498,unaff_r9);
          }
          goto LAB_0001c3f2;
        }
        puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
        if (puVar2 == (undefined1 *)0x0) {
          puVar1 = auStack_88;
          local_9c = &DAT_0003e498;
          puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar1);
          if (puVar2 == (undefined1 *)0x0) {
            puVar2 = (undefined1 *)FUN_0001f448(8);
            local_7c = puVar2;
            if (puVar2 != (undefined1 *)0x0) {
              *puVar2 = 0;
              *(undefined4 *)(puVar2 + 4) = 0;
              goto LAB_0001bef8;
            }
            goto LAB_0001bee4;
          }
        }
        goto LAB_0001c31c;
      }
      puVar9 = (undefined4 *)FUN_0000e878(DAT_0003ef44);
      if (puVar9 != (undefined4 *)0x0) {
LAB_0001be60:
        puVar9[1] = 1;
        *(undefined1 *)puVar9 = 1;
        goto LAB_0001be78;
      }
      puVar12 = auStack_38;
      puVar9 = (undefined4 *)FUN_0001f320(&DAT_0003e480,puVar12);
      if (puVar9 != (undefined4 *)0x0) goto LAB_0001be60;
      puVar9 = (undefined4 *)FUN_0001f448(8);
      puVar1 = (uint *)0x0;
      local_2c = puVar9;
      if (puVar9 == (undefined4 *)0x0) {
LAB_0001bdd0:
        pcVar3 = "<jemalloc>: Error allocating TSD for quarantine\n";
      }
      else {
        *(undefined1 *)puVar9 = 0;
        puVar9[1] = 0;
        iVar4 = FUN_0000e88c(DAT_0003ef44,puVar9);
        puVar1 = (uint *)0x0;
        if (iVar4 == 0) {
          FUN_0001f37e(&DAT_0003e480,puVar12);
          goto LAB_0001be60;
        }
LAB_0001bdec:
        pcVar3 = "<jemalloc>: Error setting TSD for quarantine\n";
      }
    }
    else {
      if (DAT_0003e3ec < (undefined4 *)(*puVar1 + (int)puVar9)) {
        if (DAT_0003e3ec < puVar9) {
          uVar11 = 0;
        }
        else {
          uVar11 = (int)DAT_0003e3ec - (int)puVar9;
        }
        while ((uVar11 < *puVar1 && (puVar1[1] != 0))) {
          FUN_0001b374(puVar1);
        }
      }
      if (puVar1[1] == 1 << (puVar1[3] & 0xff)) {
        puVar5 = (uint *)FUN_0001b9f4(puVar1[3] + 1);
        if (puVar5 == (uint *)0x0) {
          FUN_0001b374(puVar1);
          goto LAB_0001c22e;
        }
        puVar12 = puVar5 + 4;
        *puVar5 = *puVar1;
        puVar5[1] = puVar1[1];
        uVar11 = puVar1[2];
        uVar15 = puVar1[1];
        uVar8 = 1 << (puVar1[3] & 0xff);
        if (uVar8 < uVar15 + uVar11) {
          iVar10 = uVar8 - uVar11;
          FUN_0000d8a4(puVar12,puVar1 + (uVar11 + 2) * 2,iVar10 * 8);
          puVar14 = puVar1 + 4;
          iVar4 = (uVar15 - iVar10) * 8;
          puVar12 = puVar5 + (iVar10 + 2) * 2;
        }
        else {
          puVar14 = puVar1 + (uVar11 + 2) * 2;
          iVar4 = uVar15 << 3;
        }
        FUN_0000d8a4(puVar12,puVar14,iVar4);
        puVar12 = (uint *)((uint)puVar1 & ~*local_9c);
        if (puVar12 == puVar1) {
          FUN_0002f14c(puVar1);
          puVar1 = puVar5;
          goto LAB_0001c22e;
        }
        uVar11 = (uint)((int)puVar1 - (int)puVar12) >> 0xc;
        puVar14 = (uint *)puVar12[(uVar11 - DAT_0003ef2c) * 3 + 8];
        if (((uint)puVar14 & 2) != 0) {
          unaff_r9 = (uint *)((uint)puVar14 & 0xfffff000);
          if (unaff_r9 <= DAT_0003ef50) {
            puVar7 = (undefined4 *)FUN_0000e878(DAT_0003ef54);
            if (puVar7 == (undefined4 *)0x0) {
              puVar7 = (undefined4 *)FUN_0001f320(&DAT_0003e498,auStack_38);
              if (puVar7 == (undefined4 *)0x0) {
                puVar7 = (undefined4 *)FUN_0001f448(8);
                local_2c = puVar7;
                if (puVar7 == (undefined4 *)0x0) goto LAB_0001bee4;
                *(undefined1 *)puVar7 = 0;
                puVar7[1] = 0;
                iVar4 = FUN_0000e88c(DAT_0003ef54,puVar7);
                if (iVar4 != 0) goto LAB_0001bf04;
                FUN_0001f37e(&DAT_0003e498,auStack_38);
              }
            }
            uVar15 = puVar7[1];
            if (uVar15 < 4) {
              if (uVar15 == 1) goto LAB_0001c218;
              uVar15 = FUN_0001ee40(uVar15,0);
            }
            if (uVar15 != 0) {
              iVar4 = ((uint)puVar14 >> 0xc) + 0x1e;
              if (DAT_0003e3d4 != '\0') {
                FUN_00008f78(puVar1,0x5a,unaff_r9);
              }
              iVar10 = iVar4 * 0x18 + uVar15;
              iVar13 = iVar10 + 0x20;
              uVar11 = *(uint *)(iVar10 + 0x30);
              if (uVar11 == *(uint *)(DAT_0003ef48 + iVar4 * 4)) {
                FUN_0001e740(iVar13,iVar4,uVar11 >> 1,uVar15);
              }
LAB_0001c1e8:
              *(uint **)(*(int *)(iVar13 + 0x14) + *(int *)(iVar13 + 0x10) * 4) = puVar1;
              *(int *)(iVar13 + 0x10) = *(int *)(iVar13 + 0x10) + 1;
              iVar4 = *(int *)(uVar15 + 0x14) + 1;
              *(int *)(uVar15 + 0x14) = iVar4;
              puVar1 = puVar5;
              if (iVar4 == 0x109) {
                FUN_0001e888(uVar15);
              }
              goto LAB_0001c22e;
            }
          }
LAB_0001c218:
          FUN_00025ad0(*puVar12,puVar12,puVar1);
          puVar1 = puVar5;
          goto LAB_0001c22e;
        }
        puVar6 = (uint *)FUN_0000e878(DAT_0003ef54);
        if ((puVar6 != (uint *)0x0) ||
           (puVar6 = (uint *)FUN_0001f320(&DAT_0003e498,auStack_48), puVar6 != (uint *)0x0)) {
LAB_0001c0b4:
          uVar15 = puVar6[1];
          if (uVar15 < 4) {
            if (uVar15 != 1) {
              uVar15 = FUN_0001ee40(uVar15,0);
              goto LAB_0001c0c4;
            }
          }
          else {
LAB_0001c0c4:
            if (uVar15 != 0) {
              uVar11 = ((uint)puVar14 & 0xfff) >> 4;
              if (DAT_0003e3d4 != '\0') {
                FUN_0002535c(puVar1,&DAT_0003e628 + uVar11 * 0x10);
              }
              iVar4 = uVar11 * 0x18 + uVar15;
              iVar13 = iVar4 + 0x20;
              uVar8 = *(uint *)(iVar4 + 0x30);
              if (uVar8 == *(uint *)(DAT_0003ef48 + uVar11 * 4)) {
                FUN_0001e5a8(iVar13,uVar11,uVar8 >> 1,uVar15);
              }
              goto LAB_0001c1e8;
            }
          }
          FUN_00025a10(*puVar12,puVar12,puVar1,uVar11);
          puVar1 = puVar5;
          goto LAB_0001c22e;
        }
        puVar6 = (uint *)FUN_0001f448(8);
        unaff_r9 = puVar14;
        local_3c = puVar6;
        if (puVar6 == (uint *)0x0) goto LAB_0001bee4;
        *(undefined1 *)puVar6 = 0;
        puVar6[1] = 0;
        iVar4 = FUN_0000e88c(DAT_0003ef54,puVar6);
        if (iVar4 == 0) {
          FUN_0001f37e(&DAT_0003e498,auStack_48);
          goto LAB_0001c0b4;
        }
      }
      else {
LAB_0001c22e:
        if ((undefined4 *)(*puVar1 + (int)puVar9) <= DAT_0003e3ec) {
          iVar4 = ((1 << (puVar1[3] & 0xff)) - 1U & puVar1[2] + puVar1[1]) + 2;
          puVar1[iVar4 * 2] = (uint)param_1;
          puVar1[iVar4 * 2 + 1] = (uint)puVar9;
          *puVar1 = (uint)(*puVar1 + (int)puVar9);
          puVar1[1] = puVar1[1] + 1;
          if (DAT_0003e3d4 == '\0') {
            return;
          }
          if (puVar9 < (undefined4 *)0xe01) {
            FUN_00025378(param_1,puVar9);
            return;
          }
          FUN_00008f78(param_1,0x5a,puVar9);
          return;
        }
        puVar9 = (undefined4 *)((uint)param_1 & ~*local_9c);
        if (puVar9 == param_1) {
LAB_0001c478:
          FUN_0002f14c(param_1);
          return;
        }
        unaff_r9 = (uint *)((uint)((int)param_1 - (int)puVar9) >> 0xc);
        puVar12 = (uint *)puVar9[((int)unaff_r9 - DAT_0003ef2c) * 3 + 8];
        if (((uint)puVar12 & 2) != 0) {
          puVar12 = (uint *)((uint)puVar12 & 0xfffff000);
          if (DAT_0003ef50 < puVar12) goto LAB_0001c46c;
          puVar1 = (uint *)FUN_0000e878(DAT_0003ef54);
          if (puVar1 == (uint *)0x0) {
            unaff_r9 = auStack_58;
            puVar1 = (uint *)FUN_0001f320(&DAT_0003e498,unaff_r9);
            if (puVar1 == (uint *)0x0) {
              puVar1 = (uint *)FUN_0001f448(8);
              local_4c = puVar1;
              if (puVar1 != (uint *)0x0) {
                *(undefined1 *)puVar1 = 0;
                puVar1[1] = 0;
                goto LAB_0001c3da;
              }
              goto LAB_0001bee4;
            }
          }
LAB_0001c3f2:
          uVar11 = puVar1[1];
          if (uVar11 < 4) {
            if (uVar11 == 1) goto LAB_0001c46c;
            uVar11 = FUN_0001ee40(uVar11,0);
          }
          if (uVar11 == 0) {
LAB_0001c46c:
            FUN_00025ad0(*puVar9,puVar9,param_1);
            return;
          }
          iVar4 = ((uint)puVar12 >> 0xc) + 0x1e;
          if (DAT_0003e3d4 != '\0') {
            FUN_00008f78(param_1,0x5a,puVar12);
          }
          iVar13 = iVar4 * 0x18 + uVar11;
          iVar10 = iVar13 + 0x20;
          uVar15 = *(uint *)(iVar13 + 0x30);
          if (uVar15 == *(uint *)(DAT_0003ef48 + iVar4 * 4)) {
            FUN_0001e740(iVar10,iVar4,uVar15 >> 1,uVar11);
          }
          goto LAB_0001c448;
        }
        puVar2 = (undefined1 *)FUN_0000e878(DAT_0003ef54);
        if (puVar2 != (undefined1 *)0x0) goto LAB_0001c31c;
        puVar1 = auStack_68;
        local_9c = &DAT_0003e498;
        puVar2 = (undefined1 *)FUN_0001f320(&DAT_0003e498,puVar1);
        if (puVar2 != (undefined1 *)0x0) goto LAB_0001c31c;
        puVar2 = (undefined1 *)FUN_0001f448(8);
        local_5c = puVar2;
        if (puVar2 == (undefined1 *)0x0) {
LAB_0001bee4:
          pcVar3 = "<jemalloc>: Error allocating TSD for tcache\n";
          goto LAB_0001bdf2;
        }
        *puVar2 = 0;
        *(undefined4 *)(puVar2 + 4) = 0;
LAB_0001bef8:
        local_9c = &DAT_0003e498;
        iVar4 = FUN_0000e88c(DAT_0003ef54,puVar2);
        if (iVar4 == 0) break;
      }
LAB_0001bf04:
      pcVar3 = "<jemalloc>: Error setting TSD for tcache\n";
    }
LAB_0001bdf2:
    FUN_0001f598(pcVar3);
    FUN_0000d860();
LAB_0001bdfa:
    FUN_0001f37e(unaff_r9,puVar12);
  } while( true );
  FUN_0001f37e(&DAT_0003e498,puVar1);
LAB_0001c31c:
  uVar11 = *(uint *)(puVar2 + 4);
  if (uVar11 < 4) {
    if (uVar11 == 1) goto LAB_0001c376;
    uVar11 = FUN_0001ee40(uVar11,0);
  }
  if (uVar11 != 0) {
    uVar15 = ((uint)puVar12 & 0xfff) >> 4;
    if (DAT_0003e3d4 != '\0') {
      FUN_0002535c(param_1,&DAT_0003e628 + uVar15 * 0x10);
    }
    iVar4 = uVar15 * 0x18 + uVar11;
    iVar10 = iVar4 + 0x20;
    uVar8 = *(uint *)(iVar4 + 0x30);
    if (uVar8 == *(uint *)(DAT_0003ef48 + uVar15 * 4)) {
      FUN_0001e5a8(iVar10,uVar15,uVar8 >> 1,uVar11);
    }
LAB_0001c448:
    *(undefined4 **)(*(int *)(iVar10 + 0x14) + *(int *)(iVar10 + 0x10) * 4) = param_1;
    *(int *)(iVar10 + 0x10) = *(int *)(iVar10 + 0x10) + 1;
    iVar4 = *(int *)(uVar11 + 0x14) + 1;
    *(int *)(uVar11 + 0x14) = iVar4;
    if (iVar4 == 0x109) {
      FUN_0001e888(uVar11);
      return;
    }
    return;
  }
LAB_0001c376:
  FUN_00025a10(*puVar9,puVar9,param_1,unaff_r9);
  return;
}
