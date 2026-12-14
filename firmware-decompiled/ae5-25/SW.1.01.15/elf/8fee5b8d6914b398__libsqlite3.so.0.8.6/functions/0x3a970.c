// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00037e98、FUN_0003a2cc、CONCAT62、memcpy、FUN_0001e378，操作全局量 LAB_0003aa6e，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003a970
// 地址：0x3a970
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0003a970(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  bool bVar4;
  ulonglong uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *extraout_r1;
  undefined4 *extraout_r1_00;
  undefined4 *extraout_r1_01;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  ushort *puVar17;
  ulonglong *puVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint uVar21;
  undefined1 *puVar22;
  undefined4 *puVar23;
  uint uVar24;
  uint uVar25;
  size_t __n;
  undefined8 uVar26;
  int local_2bc;
  int local_27c;
  undefined4 *local_278;
  undefined4 local_274;
  int iStack_270;
  ushort *local_26c;
  ulonglong local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 local_250;
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  ushort local_230 [4];
  uint local_228 [2];
  ushort local_220 [20];
  undefined1 auStack_1f8 [8];
  undefined1 local_1f0 [48];
  undefined4 local_1c0;
  undefined4 *puStack_1bc;
  undefined1 local_1b8;
  undefined4 local_1b4;
  uint local_1ac;

  puVar19 = (undefined4 *)param_1[1];
  puVar23 = (undefined4 *)param_1[3];
  local_268 = 0;
  uStack_260 = 0;
  uVar24 = puVar19[3] * 0x30 + puVar19[5];
  local_258 = 0;
  local_250 = 0;
  local_248 = 0;
  local_240 = 0;
  local_238 = 0;
  uVar21 = puVar19[5];
  iVar11 = *(int *)(*param_1 + 4) + 8 + (uint)*(byte *)(puVar23 + 4) * 0x48;
  if (uVar21 < uVar24) {
    iVar12 = *(int *)(iVar11 + 0x2c);
    do {
      if (((int)((uint)*(ushort *)(uVar21 + 0xc) << 0x16) < 0) &&
         (iVar14 = *(int *)(uVar21 + 0x1c),
         (*(uint *)(iVar14 + 0x19c) & puVar23[3]) != 0 ||
         (*(uint *)(iVar14 + 0x198) & puVar23[2]) != 0)) {
        uVar25 = *(uint *)(iVar14 + 0x14);
        local_27c = *param_1;
        puVar7 = (undefined4 *)param_1[1];
        iStack_270 = param_1[3];
        uVar15 = *(int *)(iVar14 + 0xc) * 0x30 + uVar25;
        local_274 = 0;
        local_278 = puVar7;
        local_26c = local_230;
        if (uVar25 < uVar15) {
          bVar4 = true;
          local_2bc = 0;
          do {
            if ((int)((uint)*(ushort *)(uVar25 + 0xc) << 0x15) < 0) {
              local_278 = *(undefined4 **)(uVar25 + 0x1c);
LAB_0003aa6e:
              local_230[0] = 0;
              if ((int)((uint)*(byte *)(*(int *)(iVar11 + 0x10) + 0x2a) << 0x1b) < 0) {
                uVar26 = FUN_00037e98(&local_27c,puVar7,param_3,param_4,param_5,param_6);
              }
              else {
                uVar26 = FUN_0003a2cc(&local_27c,puVar7,param_3,param_4);
              }
              local_2bc = (int)uVar26;
              if (local_2bc == 0) {
                local_2bc = FUN_0003a970(&local_27c,(int)((ulonglong)uVar26 >> 0x20),param_3,param_4
                                         ,param_5,param_6);
              }
              uVar16 = (uint)local_230[0];
              if (uVar16 == 0) {
                local_268 = CONCAT62(local_268._2_6_,local_230[0]);
                break;
              }
              if (bVar4) {
                local_268 = CONCAT62(local_268._2_6_,local_230[0]);
                memcpy(&uStack_260,local_228,uVar16 << 4);
                bVar4 = false;
                puVar7 = extraout_r1;
              }
              else {
                uVar20 = (uint)(ushort)local_268;
                __n = uVar20 * 0x10;
                memcpy(local_1f0,&uStack_260,__n);
                local_268 = local_268 & 0xffffffffffff0000;
                puVar7 = extraout_r1_00;
                if (uVar20 != 0) {
                  puVar22 = auStack_1f8;
                  while( true ) {
                    if (uVar16 != 0) {
                      uVar16 = *(uint *)(puVar22 + 8);
                      uVar20 = *(uint *)(puVar22 + 0xc);
                      iVar14 = 0;
                      sVar1 = *(short *)(puVar22 + 0x10);
                      sVar2 = *(short *)(puVar22 + 0x12);
                      puVar17 = local_230;
                      do {
                        uVar10 = *(uint *)(puVar17 + 4);
                        uVar13 = *(uint *)(puVar17 + 6);
                        iVar14 = iVar14 + 1;
                        uVar8 = FUN_0001e378((int)sVar1,(int)(short)puVar17[8]);
                        uVar26 = FUN_0001e378((int)sVar2,(int)(short)puVar17[9]);
                        FUN_000193dc(&local_268,(int)((ulonglong)uVar26 >> 0x20),uVar16 | uVar10,
                                     uVar20 | uVar13,uVar8,(int)uVar26);
                        puVar7 = extraout_r1_01;
                        puVar17 = puVar17 + 8;
                      } while (iVar14 < (int)(uint)local_230[0]);
                    }
                    puVar22 = puVar22 + 0x10;
                    if (auStack_1f8 + __n == puVar22) break;
                    uVar16 = (uint)local_230[0];
                  }
                }
              }
            }
            else if (*(int *)(uVar25 + 0x14) == iVar12) {
              local_278 = &local_1c0;
              local_1c0 = *puVar19;
              puVar7 = (undefined4 *)0x1c;
              local_1b8 = 0x1c;
              local_1b4 = 1;
              puStack_1bc = puVar19;
              local_1ac = uVar25;
              goto LAB_0003aa6e;
            }
            uVar25 = uVar25 + 0x30;
          } while (uVar25 < uVar15);
          *(undefined2 *)(puVar23 + 10) = 1;
          *(uint *)puVar23[0xc] = uVar21;
          *(undefined2 *)((int)puVar23 + 0x12) = 0;
          *(undefined1 *)((int)puVar23 + 0x11) = 0;
          puVar23[9] = 0x2000;
          *(undefined8 *)(puVar23 + 6) = 0;
          *(undefined8 *)(puVar23 + 7) = 0;
          if (local_2bc != 0) {
            return local_2bc;
          }
        }
        else {
          *(undefined2 *)(puVar23 + 10) = 1;
          *(uint *)puVar23[0xc] = uVar21;
          *(undefined2 *)((int)puVar23 + 0x12) = 0;
          *(undefined1 *)((int)puVar23 + 0x11) = 0;
          puVar23[9] = 0x2000;
          *(undefined8 *)(puVar23 + 6) = 0;
          *(undefined8 *)(puVar23 + 7) = 0;
        }
        puVar18 = &local_268;
        iVar14 = 0;
        while( true ) {
          if ((int)(uint)(ushort)local_268 <= iVar14) break;
          uVar5 = puVar18[1];
          uVar8 = *(undefined4 *)((int)puVar18 + 0xc);
          *(short *)(puVar23 + 5) = (short)puVar18[2] + 1;
          uVar3 = *(undefined2 *)((int)puVar18 + 0x12);
          *puVar23 = (int)uVar5;
          puVar23[1] = uVar8;
          iVar9 = param_1[4];
          iVar6 = *param_1;
          *(undefined2 *)((int)puVar23 + 0x16) = uVar3;
          iVar6 = FUN_000241c8(iVar6,iVar9,puVar23);
          puVar18 = puVar18 + 2;
          iVar14 = iVar14 + 1;
          if (iVar6 != 0) {
            return iVar6;
          }
        }
      }
      uVar21 = uVar21 + 0x30;
    } while (uVar21 < uVar24);
  }
  return 0;
}
