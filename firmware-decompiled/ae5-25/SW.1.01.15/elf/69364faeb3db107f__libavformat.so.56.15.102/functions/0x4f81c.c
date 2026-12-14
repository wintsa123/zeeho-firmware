// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ad894、av_log、VectorShiftRight、FUN_000adbbc、av_add_index_entry，使用字符串 "Working around broken index. "，并访问全局量 LAB_0004f906，根据条件分支处理。
// 名称：FUN_0004f81c
// 地址：0x4f81c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0004f81c(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  int local_34;

  iVar7 = param_1[0x54];
  if (iVar7 != 0) {
    puVar10 = (undefined4 *)param_1[0x55];
    dVar12 = (double)FUN_000ad894(*puVar10,puVar10[1]);
    dVar13 = (double)FUN_000ad894(param_1[0x44],param_1[0x45]);
    if (dVar12 <= 100000000000000.0 / dVar13) {
      uVar4 = 1;
    }
    else {
      av_log(*param_1,0x18,"Working around broken index.\n");
      uVar4 = param_1[0x44];
      iVar7 = param_1[0x54];
    }
    if (0 < iVar7) {
      local_34 = 0;
      uVar14 = VectorShiftRight(CONCAT44(uVar4,uVar4),0x20);
      do {
        iVar5 = puVar10[2];
        if (0 < iVar5) {
          puVar6 = (uint *)(puVar10[3] + 8);
          iVar7 = 0;
          do {
            uVar3 = puVar6[-2];
            puVar8 = (uint *)param_1[0x4f];
            if (0 < (int)param_1[0x4e]) {
              iVar11 = 0;
              do {
                iVar11 = iVar11 + 1;
                if (puVar8[1] == (int)uVar3 >> 0x1f && *puVar8 == uVar3) {
                  uVar3 = puVar8[0x42];
                  if (uVar3 != 0) {
                    uVar1 = *puVar6;
                    uVar2 = puVar6[1];
                    uVar9 = param_1[0x5a];
                    iVar5 = param_1[0x5b];
                    uVar16 = 0;
                    uVar17 = 1;
                    uVar4 = 0;
                    uVar15 = FUN_000adbbc(*puVar10,puVar10[1],(int)uVar14,
                                          (int)((ulonglong)uVar14 >> 0x20));
                    av_add_index_entry(uVar3,(int)((ulonglong)uVar15 >> 0x20),uVar9 + uVar1,
                                       iVar5 + uVar2 + CARRY4(uVar9,uVar1),uVar15,uVar4,uVar16,
                                       uVar17);
                    iVar5 = puVar10[2];
                  }
                  goto LAB_0004f906;
                }
                puVar8 = puVar8 + 0x4a;
              } while (param_1[0x4e] != iVar11);
            }
            av_log(*param_1,0x10,"Invalid track number %d\n",uVar3);
            iVar5 = puVar10[2];
LAB_0004f906:
            iVar7 = iVar7 + 1;
            puVar6 = puVar6 + 4;
          } while (iVar7 < iVar5);
          iVar7 = param_1[0x54];
        }
        puVar10 = puVar10 + 4;
        local_34 = local_34 + 1;
      } while (local_34 < iVar7);
    }
  }
  return;
}
