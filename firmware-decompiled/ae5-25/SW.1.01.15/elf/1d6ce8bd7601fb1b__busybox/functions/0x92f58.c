// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000976be，操作全局量 LAB_00093284，根据条件分支处理，包含循环遍历。
// 名称：FUN_00092f58
// 地址：0x92f58
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined1
FUN_00092f58(int *param_1,uint param_2,uint param_3,int param_4,int param_5,int *param_6,
            uint *param_7)

{
  uint *puVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 uVar17;
  uint local_5e4;
  uint local_5e0;
  uint *local_5dc;
  uint local_5d8;
  uint *local_5d0;
  undefined4 local_5c0;
  int local_5bc;
  int local_5b8 [16];
  uint local_578 [17];
  uint local_534 [17];
  uint auStack_4f0 [17];
  uint local_4ac [290];

  if (param_2 < 0x101) {
    uVar10 = 0x10;
  }
  else {
    uVar10 = param_1[0x100];
  }
  *param_6 = 0;
  puVar1 = (uint *)FUN_0008b6e8(auStack_4f0,0,0x44);
  piVar2 = param_1;
  uVar16 = param_2;
  do {
    uVar16 = uVar16 - 1;
    puVar1[*piVar2] = puVar1[*piVar2] + 1;
    piVar2 = piVar2 + 1;
  } while (uVar16 != 0);
  if (*puVar1 == param_2) {
    iVar3 = FUN_000976be(0x18);
    *(undefined2 *)(iVar3 + 8) = 0x163;
    *(undefined2 *)(iVar3 + 0x10) = 0x163;
    *param_6 = iVar3 + 8;
    *param_7 = 1;
    uVar17 = 0;
  }
  else {
    uVar16 = 1;
    do {
      if (puVar1[uVar16] != 0) break;
      uVar16 = uVar16 + 1;
    } while (uVar16 != 0x11);
    for (uVar13 = 0x10; uVar5 = puVar1[uVar13], uVar5 == 0; uVar13 = uVar13 - 1) {
      if (uVar13 == 0) {
        uVar5 = 0;
        break;
      }
    }
    uVar11 = *param_7;
    if (uVar11 < uVar16) {
      uVar11 = uVar16;
    }
    else if (uVar13 <= uVar11) {
      uVar11 = uVar13;
    }
    *param_7 = uVar11;
    uVar12 = 1 << (uVar16 & 0xff);
    for (uVar11 = uVar16; uVar11 < uVar13; uVar11 = uVar11 + 1) {
      if ((int)(uVar12 - auStack_4f0[uVar11]) < 0) goto LAB_00093284;
      uVar12 = (uVar12 - auStack_4f0[uVar11]) * 2;
    }
    if ((int)(uVar12 - uVar5) < 0) {
LAB_00093284:
      uVar17 = 2;
    }
    else {
      auStack_4f0[uVar13] = uVar12;
      local_578[1] = 0;
      puVar1 = auStack_4f0;
      uVar11 = 0;
      puVar4 = local_578 + 2;
      uVar14 = uVar13;
      while( true ) {
        puVar1 = puVar1 + 1;
        uVar14 = uVar14 - 1;
        if (uVar14 == 0) break;
        uVar11 = uVar11 + *puVar1;
        *puVar4 = uVar11;
        puVar4 = puVar4 + 1;
      }
      iVar3 = FUN_0008b6e8(local_4ac,0xff,0x484);
      uVar11 = 0;
      do {
        iVar6 = param_1[uVar11];
        if (iVar6 != 0) {
          uVar14 = local_578[iVar6];
          *(uint *)(iVar3 + uVar14 * 4) = uVar11;
          local_578[iVar6] = uVar14 + 1;
        }
        uVar11 = uVar11 + 1;
      } while (param_2 != uVar11);
      local_5dc = auStack_4f0 + uVar16;
      uVar14 = 0;
      local_578[0] = 0;
      iVar6 = 0;
      local_534[0] = 0;
      local_5b8[0] = 0;
      local_5e0 = 0;
      local_5d0 = local_4ac;
      iVar3 = -1;
      uVar11 = 0;
      for (; (int)uVar16 <= (int)uVar13; uVar16 = uVar16 + 1) {
        for (local_5e4 = *local_5dc; local_5e4 != 0; local_5e4 = local_5e4 - 1) {
          puVar1 = local_534 + iVar3;
          piVar2 = local_5b8 + iVar3;
          while( true ) {
            uVar15 = puVar1[1];
            iVar7 = iVar3 + 1;
            if ((int)uVar16 <= (int)uVar15) break;
            uVar8 = uVar16 - uVar15;
            uVar14 = 1 << (uVar8 & 0xff);
            if (local_5e4 < uVar14) {
              iVar3 = uVar14 - local_5e4;
              uVar14 = *param_7;
              if (uVar13 - uVar15 <= *param_7) {
                uVar14 = uVar13 - uVar15;
              }
              puVar4 = local_5dc;
              while (uVar8 = uVar8 + 1, uVar8 < uVar14) {
                puVar4 = puVar4 + 1;
                if ((uint)(iVar3 << 1) <= *puVar4) break;
                iVar3 = iVar3 * 2 - *puVar4;
              }
            }
            if ((uVar10 < uVar15 + uVar8) && (uVar15 < uVar10)) {
              uVar8 = uVar10 - uVar15;
            }
            local_5e0 = 1 << (uVar8 & 0xff);
            puVar1[2] = uVar15 + uVar8;
            iVar3 = FUN_000976be((local_5e0 + 1) * 8);
            iVar6 = iVar3 + 8;
            *param_6 = iVar6;
            piVar2[1] = iVar6;
            if (iVar7 != 0) {
              uVar14 = *puVar1;
              local_578[iVar7] = uVar11;
              puVar9 = (undefined4 *)
                       (*piVar2 + (((1 << (uVar15 & 0xff)) - 1U & uVar11) >> (uVar14 & 0xff)) * 8);
              local_5c0._0_2_ = CONCAT11((char)uVar15 - (char)uVar14,(char)uVar8 + '\x10');
              *puVar9 = local_5c0;
              puVar9[1] = iVar6;
              local_5bc = iVar6;
            }
            param_6 = (int *)(iVar3 + 4);
            puVar1 = puVar1 + 1;
            piVar2 = piVar2 + 1;
            iVar3 = iVar7;
            uVar14 = uVar15;
          }
          uVar15 = *local_5d0;
          if (uVar15 == 0xffffffff) {
            uVar17 = 99;
          }
          else {
            local_5d0 = local_5d0 + 1;
            if (uVar15 < param_3) {
              if (uVar15 == 0x100) {
                uVar17 = 0xf;
              }
              else {
                uVar17 = 0x10;
              }
            }
            else {
              uVar17 = *(undefined1 *)(param_5 + (uVar15 - param_3));
              uVar15 = (uint)*(ushort *)(param_4 + (uVar15 - param_3) * 2);
            }
            local_5bc = CONCAT22(local_5bc._2_2_,(short)uVar15);
          }
          for (local_5d8 = uVar11 >> (uVar14 & 0xff); local_5d8 < local_5e0;
              local_5d8 = local_5d8 + (1 << (uVar16 - uVar14 & 0xff))) {
            puVar9 = (undefined4 *)(iVar6 + local_5d8 * 8);
            local_5c0._0_2_ = CONCAT11((char)(uVar16 - uVar14),uVar17);
            *puVar9 = local_5c0;
            puVar9[1] = local_5bc;
          }
          for (uVar15 = 1 << (uVar16 - 1 & 0xff); uVar8 = uVar11 & uVar15, uVar11 = uVar11 ^ uVar15,
              uVar8 != 0; uVar15 = uVar15 >> 1) {
          }
          while (((1 << (uVar14 & 0xff)) - 1U & uVar11) != local_578[iVar3]) {
            iVar3 = iVar3 + -1;
            uVar14 = local_534[iVar3];
          }
        }
        local_5dc = local_5dc + 1;
      }
      *param_7 = local_534[1];
      uVar17 = 0;
      if (uVar12 != uVar5) {
        uVar17 = uVar13 != 1;
      }
    }
  }
  return uVar17;
}
