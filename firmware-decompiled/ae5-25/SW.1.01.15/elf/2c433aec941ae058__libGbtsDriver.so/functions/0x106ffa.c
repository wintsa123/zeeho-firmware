// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00106ffa
// 地址：0x106ffa
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

bool FUN_00106ffa(uint param_1,uint param_2,int param_3,uint param_4,byte *param_5,uint *param_6)

{
  byte bVar1;
  undefined1 uVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int extraout_r1_08;
  int extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_98;
  uint local_94;
  uint local_90;
  uint local_88;
  uint local_84;
  uint local_80;
  uint local_7c;
  undefined *local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  ushort local_5c [24];
  undefined *local_2c;
  uint uStack_24;
  uint local_20;
  int iStack_1c;
  uint local_18;

  local_74 = &DAT_00111206;
  local_2c = &DAT_00111206;
  uVar2 = 3;
  uStack_24 = param_1;
  local_20 = param_2;
  iStack_1c = param_3;
  local_18 = param_4;
  if (param_3 != 0) {
    uVar2 = (*(code *)0x6d61725f)(3,param_3);
  }
  local_a8 = 1;
  local_80 = 0;
  local_90 = 0;
  local_a0 = 0;
  local_6c = 0;
  local_68 = 0;
  local_70 = 1;
  (*(code *)0x63746170)(0x14b);
  local_a4 = param_1;
  if (param_1 <= local_20) {
    do {
      uVar8 = 0;
      uVar9 = 0;
      uVar6 = 0;
      if (*param_5 != 0) {
        do {
          uVar4 = (*(code *)0x34373536)(*(undefined2 *)(param_5 + uVar6 * 6 + 4),local_a4 & 0xffff);
          local_5c[uVar6] = (ushort)uVar4;
          if ((1 < uVar4) && (uVar8 = uVar8 + 1 & 0xffff, uVar9 < uVar4)) {
            uVar9 = uVar4;
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *param_5);
      }
      if (local_80 <= uVar8) {
        local_80 = uVar8;
        if ((local_90 == 0 && local_a0 == 0) &&
           ((thunk_EXT_FUN_100b854e(local_a4,uVar2), extraout_r1 == 0 ||
            (thunk_EXT_FUN_100b854e(local_a8,uVar2), extraout_r1_00 != 0)))) {
          local_a8 = local_a4 & 0xffff;
        }
        if (*param_5 <= uVar8) {
          (*(code *)0x63746170)(0x17e);
          local_ac = uVar9;
          if (uVar9 <= local_a4) {
            bVar1 = *param_5;
            while (uVar6 = 0, bVar1 != 0) {
              while (thunk_EXT_FUN_100b854e(local_ac,local_5c[uVar6]), extraout_r1_01 == 0) {
                uVar6 = uVar6 + 1;
                if (bVar1 <= uVar6) goto LAB_001070fc;
              }
              local_ac = local_ac + uVar9 & 0xffff;
              if (local_a4 < local_ac) break;
            }
          }
LAB_001070fc:
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
          uRam00019ca8 = local_a4;
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
          uRam00019cac = local_ac;
          (*(code *)0x639)(0x8004,1,0,0x19ca8,8,0x195,0);
          if (0x40 < local_ac) {
            local_ac = 0x40;
          }
          thunk_EXT_FUN_100b84fc(&local_98,8,0xff);
          uVar6 = 0;
          uVar9 = (uint)*param_5;
          if (uVar9 != 0) {
            do {
              local_84 = (uint)local_5c[uVar6];
              uVar4 = uVar6;
              thunk_EXT_FUN_100b854e(*(undefined2 *)(param_5 + uVar6 * 6 + 2));
              uVar6 = (uint)*(ushort *)(param_5 + uVar6 * 6 + 6);
              uVar8 = extraout_r1_02;
              if (local_18 <= uVar6) {
                uVar6 = local_18;
              }
              for (; local_88 = uVar6, uVar8 < local_ac; uVar8 = local_84 + uVar8) {
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
                    /* WARNING: Read-only address (ram,0x00019cb0) is written */
                if (uVar6 != 0) {
                  iVar7 = 0;
                  do {
                    uVar11 = thunk_EXT_FUN_100b7ce2(1,0);
                    local_98 = ~(uint)uVar11 & local_98;
                    local_94 = ~(uint)((ulonglong)uVar11 >> 0x20) & local_94;
                    thunk_EXT_FUN_100b854e(uVar8 + iVar7,local_ac);
                    uVar11 = thunk_EXT_FUN_100b7ce2(1,0,extraout_r1_03);
                    local_98 = ~(uint)uVar11 & local_98;
                    local_94 = ~(uint)((ulonglong)uVar11 >> 0x20) & local_94;
                    iVar7 = iVar7 + 1;
                    uVar6 = uVar6 - 1;
                  } while (uVar6 != 0);
                }
                uVar6 = local_88;
              }
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
                    /* WARNING: Read-only address (ram,0x00019cb0) is written */
              uVar6 = uVar4 + 1;
            } while (uVar6 < uVar9);
          }
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
          uRam00019ca8 = local_94;
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
          uRam00019cac = local_98;
          (*(code *)0x639)(0x8005,1,0,0x19ca8,8,0x1b7,0);
          uVar6 = 0;
          local_84 = 0;
          (*(code *)0x63746170)(0x1be);
          uVar9 = 0;
          if (local_ac != 0) {
            do {
              uVar8 = 0;
              uVar4 = uVar9 & 0xffff;
              if (local_ac != 0) {
                do {
                  thunk_EXT_FUN_100b854e(uVar9,local_ac);
                  uVar5 = thunk_EXT_FUN_100b7d02(local_98,local_94,extraout_r1_04);
                  uVar9 = uVar9 + 1;
                  if ((uVar5 & 1) == 0) break;
                  uVar8 = uVar8 + 1;
                } while (uVar8 < local_ac);
              }
              if (uVar6 < uVar8) {
                uVar6 = uVar8 & 0xffff;
                local_6c = uVar4;
              }
            } while (uVar9 < local_ac);
          }
          if (local_ac != 0) {
            iVar7 = 0;
            uVar9 = local_ac;
            do {
              uVar8 = thunk_EXT_FUN_100b7d02(local_98,local_94,iVar7);
              if ((uVar8 & 1) != 0) {
                local_84 = local_84 + 1 & 0xffff;
              }
              iVar7 = iVar7 + 1;
              uVar9 = uVar9 - 1;
            } while (uVar9 != 0);
          }
          if (uVar6 != 0) {
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
            uRam00019ca8 = local_a4;
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
            uRam00019cac = local_84;
                    /* WARNING: Read-only address (ram,0x00019cb0) is written */
            uRam00019cb0 = local_6c;
            _FUN_00019cb4 = uVar6;
            (*(code *)0x639)(0x8010,1,0,0x19ca8,0x10,0x1e9,0);
          }
          if (((local_90 < uVar6) || ((uVar6 == local_90 && (local_70 <= local_84)))) ||
             ((uVar6 != 0 &&
              ((thunk_EXT_FUN_100b854e(local_a4,uVar2), extraout_r1_05 == 0 &&
               (thunk_EXT_FUN_100b854e(local_a8,uVar2), extraout_r1_06 != 0)))))) {
            thunk_EXT_FUN_100b854e(local_a4,uVar2);
            if ((extraout_r1_07 != 0) &&
               ((thunk_EXT_FUN_100b854e(local_a8,uVar2), extraout_r1_08 == 0 && (local_90 != 0))))
            goto LAB_00107464;
            local_68 = local_6c;
            local_a8 = local_a4 & 0xffff;
            local_a0 = local_ac;
            local_70 = local_84;
            *param_6 = 0;
            param_6[1] = 0;
            local_88 = local_ac & 1;
            local_7c = local_98 & 1;
            local_90 = uVar6;
            for (uVar9 = 0; (uVar6 = local_88, uVar9 < local_a8 && (uVar9 < 0x40));
                uVar9 = uVar9 + local_ac) {
              if (local_ac == 0) {
                uVar6 = 0;
              }
              else if (local_88 == 1) {
                uVar4 = param_6[1];
                uVar8 = *param_6;
                uVar11 = thunk_EXT_FUN_100b7ce2(local_7c,0,uVar9);
                param_6[1] = uVar4 | (uint)((ulonglong)uVar11 >> 0x20);
                *param_6 = uVar8 | (uint)uVar11;
              }
              for (; uVar6 < local_ac; uVar6 = uVar6 + 2) {
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
                    /* WARNING: Read-only address (ram,0x00019cb0) is written */
                uVar5 = *param_6;
                uVar4 = param_6[1];
                uVar8 = 1 << (uVar6 & 0xff);
                uVar11 = thunk_EXT_FUN_100b7ce2
                                   (uVar8 & local_98,(int)uVar8 >> 0x1f & local_94,uVar9);
                uVar8 = 1 << (uVar6 + 1 & 0xff);
                uVar12 = thunk_EXT_FUN_100b7ce2
                                   (uVar8 & local_98,(int)uVar8 >> 0x1f & local_94,uVar9);
                *param_6 = uVar5 | (uint)uVar11 | (uint)uVar12;
                param_6[1] = uVar4 | (uint)((ulonglong)uVar11 >> 0x20) |
                             (uint)((ulonglong)uVar12 >> 0x20);
              }
                    /* WARNING: Read-only address (ram,0x00019ca8) is written */
                    /* WARNING: Read-only address (ram,0x00019cac) is written */
                    /* WARNING: Read-only address (ram,0x00019cb0) is written */
            }
          }
          if (((local_90 == 0) &&
              ((local_a0 <= local_ac ||
               ((thunk_EXT_FUN_100b854e(local_a4,uVar2), extraout_r1_09 == 0 &&
                (thunk_EXT_FUN_100b854e(local_a8,uVar2), extraout_r1_10 != 0)))))) &&
             ((thunk_EXT_FUN_100b854e(local_a4,uVar2), extraout_r1_11 == 0 ||
              (thunk_EXT_FUN_100b854e(local_a8,uVar2), extraout_r1_12 != 0)))) {
            local_a8 = local_a4 & 0xffff;
            local_a0 = local_ac;
          }
        }
      }
LAB_00107464:
      local_a4 = local_a4 + 1;
    } while (local_a4 <= local_20);
  }
  (*(code *)0x63746170)(0x226);
  *(short *)(param_6 + 2) = (short)local_68;
  *(short *)(param_6 + 3) = (short)local_90;
  *(short *)((int)param_6 + 10) = (short)local_a8;
  *(short *)((int)param_6 + 0xe) = (short)local_a0;
  sVar3 = thunk_EXT_FUN_100b854e(local_a8,local_a0);
  *(short *)(param_6 + 4) = (short)local_70 * sVar3;
  bVar10 = local_90 != 0;
  if (local_2c != local_74) {
    thunk_EXT_FUN_10000fc2();
  }
  return bVar10;
}
