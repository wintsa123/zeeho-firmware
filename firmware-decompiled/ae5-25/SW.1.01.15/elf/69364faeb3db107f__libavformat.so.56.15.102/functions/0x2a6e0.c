// 功能：内部函数：作为内部辅助例程执行数据处理；调用 block、avio_seek、avio_rl32、avio_feof、FUN_0002a1bc，操作全局量 LAB_0002a754，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a6e0
// 地址：0x2a6e0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002a7d0) */

int FUN_0002a6e0(int param_1,undefined4 param_2)

{
  bool bVar1;
  bool bVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int *piVar17;
  int *piVar16;
  uint uVar18;
  undefined4 uVar19;
  int iVar20;
  int iVar21;
  undefined4 uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  longlong lVar26;
  undefined8 uVar27;
  undefined8 in_stack_ffffff68;
  ulonglong local_78;
  int local_6c;
  int local_68;
  undefined8 local_50;

  uVar5 = (uint)((ulonglong)in_stack_ffffff68 >> 0x20);
  iVar14 = *(int *)(param_1 + 0xc);
  uVar22 = *(undefined4 *)(param_1 + 0x10);
  uVar24 = avio_seek(uVar22,param_2,0,0,1);
  uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
  uVar23 = (ulonglong)uVar5 << 0x20;
  avio_seek(uVar22,uVar11,*(undefined4 *)(iVar14 + 0x10),*(undefined4 *)(iVar14 + 0x14),0);
  if (extraout_r1 < 0) {
    local_6c = -1;
  }
  else {
    local_6c = -1;
    do {
      uVar19 = (undefined4)(uVar23 >> 0x20);
      iVar4 = avio_rl32(uVar22);
      uVar5 = avio_rl32(uVar22);
      uVar25 = avio_feof(uVar22);
      if ((int)uVar25 != 0) break;
      uVar23 = CONCAT44(uVar19,1);
      lVar26 = avio_seek(uVar22,(int)((ulonglong)uVar25 >> 0x20),0,0,1);
      lVar3 = lVar26 + (ulonglong)uVar5 + (ulonglong)(uVar5 & 1);
      if (iVar4 == 0x31786469) {
        iVar4 = *(int *)(param_1 + 0xc);
        uVar19 = *(undefined4 *)(param_1 + 0x10);
        if ((int)uVar5 < 0x10) {
LAB_0002a754:
          if (local_6c == 0) break;
          local_6c = -1;
        }
        else {
          uVar18 = (uint)(uVar23 >> 0x20);
          uVar25 = avio_seek(uVar19,(int)(lVar26 + (ulonglong)uVar5 >> 0x20),0,0,1);
          uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
          avio_seek(uVar19,uVar12,*(uint *)(iVar4 + 0x28) + 4,
                    *(int *)(iVar4 + 0x2c) + (uint)(0xfffffffb < *(uint *)(iVar4 + 0x28)),0);
          uVar27 = FUN_0002a1bc(param_1,1);
          if ((int)uVar27 == 0) {
            local_50 = avio_seek(uVar19,(int)((ulonglong)uVar27 >> 0x20),0,0,1);
            local_50 = local_50 + -8;
          }
          else {
            local_50 = 0;
          }
          *(undefined4 *)(iVar4 + 0x44) = 0xffffffff;
          uVar23 = (ulonglong)uVar18 << 0x20;
          avio_seek(uVar19,0,(int)uVar25,uVar12,0);
          if ((*(int *)(param_1 + 0x18) == 1) &&
             (*(int *)(*(int *)(**(int **)(param_1 + 0x1c) + 8) + 0x34) == 0x53454d4d)) {
            local_78 = *(ulonglong *)(iVar4 + 0x28);
            local_50 = 0;
          }
          else {
            local_78 = 0;
          }
          local_68 = -1;
          iVar21 = 0;
          bVar2 = true;
          uVar18 = 0;
          iVar13 = -1;
          do {
            iVar6 = avio_feof(uVar19);
            if (iVar6 != 0) goto LAB_0002a754;
            uVar7 = avio_rl32(uVar19);
            uVar8 = avio_rl32(uVar19);
            iVar9 = avio_rl32(uVar19);
            uVar10 = avio_rl32(uVar19);
            uVar7 = ((uVar7 & 0xff) * 10 + ((uVar7 & 0xffff) >> 8)) - 0x210;
            iVar6 = iVar13;
            if (uVar7 < *(uint *)(param_1 + 0x18)) {
              bVar1 = bVar2;
              if ((int)local_50 == 0 && local_50._4_4_ == 0) {
                bVar1 = false;
              }
              iVar20 = *(int *)(*(int *)(*(int *)(param_1 + 0x1c) + uVar7 * 4) + 0xc);
              if (bVar1) {
                local_78 = (ulonglong)(uint)((int)local_50 - iVar9);
                bVar2 = false;
              }
              iVar6 = iVar9 + (int)local_78;
              if (iVar13 == iVar6) {
                *(undefined4 *)(iVar4 + 0x40) = 1;
              }
              if (local_68 != iVar6 && uVar10 != 0) {
                uVar23 = *(ulonglong *)(iVar20 + 0x20);
                av_add_index_entry();
                local_68 = iVar6;
              }
              if (*(int *)(iVar20 + 0x18) == 0) {
                iVar13 = *(int *)(iVar20 + 0x434);
                if (iVar13 == 0) {
                  uVar10 = 1;
                  iVar13 = 0;
                }
                else {
                  uVar10 = FUN_000ad2d8(iVar13 + uVar10 + -1,iVar13,iVar6,iVar13,uVar23);
                  iVar13 = (int)uVar10 >> 0x1f;
                }
              }
              else {
                iVar13 = (int)uVar10 >> 0x1f;
              }
              uVar25 = *(undefined8 *)(iVar20 + 0x20);
              uVar18 = uVar18 | uVar8 & 0x10;
              uVar7 = (uint)uVar25;
              *(uint *)(iVar20 + 0x20) = uVar7 + uVar10;
              *(uint *)(iVar20 + 0x24) =
                   (int)((ulonglong)uVar25 >> 0x20) + iVar13 + (uint)CARRY4(uVar7,uVar10);
            }
            iVar21 = iVar21 + 1;
            iVar13 = iVar6;
          } while (iVar21 < (int)(uVar5 + 0xf & (int)uVar5 >> 0x20) >> 4);
          if ((uVar18 == 0) && (iVar4 = *(int *)(param_1 + 0x18), iVar4 != 0)) {
            piVar15 = *(int **)(param_1 + 0x1c);
            piVar16 = piVar15;
            do {
              piVar17 = piVar16 + 1;
              if (*(int *)(*piVar16 + 0x19c) != 0) {
                iVar13 = *(int *)(*piVar16 + 0x198);
                *(byte *)(iVar13 + 0x10) = *(byte *)(iVar13 + 0x10) | 1;
              }
              piVar16 = piVar17;
            } while (piVar17 != piVar15 + iVar4);
          }
          *(undefined4 *)(iVar14 + 0x38) = 2;
          local_6c = 0;
        }
      }
      else {
        if (iVar4 != 0x5453494c) goto LAB_0002a754;
        uVar25 = avio_rl32(uVar22);
        if ((int)uVar25 == 0x4f464e49) {
          FUN_0007ca64(param_1,(int)((ulonglong)uVar25 >> 0x20),uVar5 - 4,0);
        }
      }
      uVar23 = uVar23 & 0xffffffff00000000;
      avio_seek(uVar22,0,(int)lVar3,(int)((ulonglong)lVar3 >> 0x20),0);
    } while (-1 < extraout_r1_00);
  }
  avio_seek(uVar22,0,(int)uVar24,uVar11,0);
  return local_6c;
}
