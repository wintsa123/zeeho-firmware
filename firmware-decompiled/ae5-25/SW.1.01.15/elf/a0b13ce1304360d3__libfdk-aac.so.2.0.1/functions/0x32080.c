// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00032136、DAT_000d1448，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00032080
// 地址：0x32080
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00032080(int param_1,int *param_2,int param_3)

{
  short sVar1;
  uint *puVar3;
  uint *puVar2;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int local_54;
  int *local_34;
  int local_30;

  if (0 < param_3) {
    local_34 = param_2;
    local_30 = param_1;
    do {
      piVar4 = local_34 + 1;
      local_34 = (int *)*local_34;
      iVar7 = *local_34;
      if (0 < iVar7) {
        iVar16 = 0;
        iVar8 = local_34[2];
        iVar5 = local_34[1];
        local_54 = iVar8 * 4;
        do {
          if (0 < iVar8) {
            puVar14 = (uint *)(local_34[0x20f] + local_54);
            puVar2 = (uint *)(local_34[0x20f] + iVar16 * 4);
            puVar11 = (uint *)(local_30 + iVar8 * -4 + local_54);
LAB_00032136:
            do {
              puVar3 = puVar2 + 1;
              uVar10 = *puVar2;
              uVar12 = (uVar10 & 0x1ffff) >> 0xc;
              uVar13 = (uVar10 & 0x3fffff) >> 0x11;
              uVar6 = (uVar10 & 0x7ffffff) >> 0x16;
              sVar1 = (short)((uVar10 & 0xfff) >> 2);
              puVar2 = puVar3;
              if ((int)uVar10 >> 2 < 1) {
                uVar9 = -((int)uVar10 >> 0x1b);
                iVar15 = (int)((ulonglong)
                               ((longlong)
                                ((int)((ulonglong)
                                       ((longlong)(int)(&DAT_000d1448)[uVar6] *
                                       (longlong)(int)(&DAT_000d13c8)[uVar13]) >> 0x20) << 1) *
                               (longlong)
                               ((int)((ulonglong)((longlong)sVar1 * 0x16302f) >> 0x10) +
                               (&DAT_000d1348)[uVar12])) >> 0x20);
                if ((int)uVar10 >> 2 == 0) {
                  *puVar11 = 0x7fffffff;
                  puVar11 = puVar11 + 1;
                  if (puVar3 == puVar14) break;
                  goto LAB_00032136;
                }
              }
              else {
                uVar9 = 0x1f - ((int)uVar10 >> 0x1b);
                iVar15 = (int)((ulonglong)
                               ((longlong)
                                ((int)((ulonglong)
                                       ((longlong)(int)(&DAT_000d1448)[uVar6] *
                                       (longlong)(int)(&DAT_000d13c8)[uVar13]) >> 0x20) << 1) *
                               (longlong)
                               ((&DAT_000d1348)[uVar12] +
                               (int)((ulonglong)((longlong)sVar1 * 0x16302f) >> 0x10))) >> 0x20);
              }
              *puVar11 = (uint)(iVar15 << 4) >> (uVar9 & 0xff);
              puVar11 = puVar11 + 1;
            } while (puVar3 != puVar14);
          }
          iVar16 = iVar16 + iVar5;
          local_54 = local_54 + iVar5 * 4;
        } while (iVar16 < iVar7);
      }
      local_30 = local_30 + 0xf0;
      local_34 = piVar4;
    } while (piVar4 != param_2 + param_3);
  }
  return;
}
