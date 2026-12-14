// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00046520、DAT_00046521，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00045050
// 地址：0x45050
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_00045050(int param_1,int *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  char cVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  uint local_44;

  if (*(int *)(param_1 + 0x38) == 4) {
    param_3[1] = param_3[1] << 1;
    param_3[2] = param_3[2] << 1;
  }
  if (0 < param_5) {
    local_44 = 0;
    do {
      pcVar13 = (char *)(*param_7 * (param_4 + 1 + local_44) + *param_6);
      pbVar11 = (byte *)(*param_3 * local_44 + *param_2);
      iVar10 = *(int *)(param_1 + 0x5cb8) >> 3;
      if (iVar10 != 0) {
        pcVar16 = (char *)(*param_6 + *param_7 * (local_44 + param_4) + -1);
        iVar1 = (local_44 & 7) * 8;
        pbVar12 = pbVar11 + *param_3 + 8;
        pcVar14 = pcVar13;
        do {
          iVar17 = *(int *)(param_1 + 0x2720) + *(int *)(param_1 + 0xf20);
          cVar2 = *(char *)(iVar17 + (uint)(byte)(&DAT_00046520)[iVar1] + (uint)pbVar12[-8]);
          cVar3 = *(char *)((uint)(byte)(&DAT_00046521)[iVar1] + iVar17 + (uint)pbVar12[-7]);
          cVar4 = *(char *)((uint)(byte)(&DAT_00046522)[iVar1] + iVar17 + (uint)pbVar12[-6]);
          cVar5 = *(char *)((uint)(byte)(&DAT_00046523)[iVar1] + iVar17 + (uint)pbVar12[-5]);
          cVar6 = *(char *)((uint)(byte)(&DAT_00046524)[iVar1] + iVar17 + (uint)pbVar12[-4]);
          cVar7 = *(char *)((uint)(byte)(&DAT_00046525)[iVar1] + iVar17 + (uint)pbVar12[-3]);
          cVar8 = *(char *)((uint)(byte)(&DAT_00046526)[iVar1] + iVar17 + (uint)pbVar12[-2]);
          cVar9 = *(char *)(iVar17 + (uint)(byte)(&DAT_00046527)[iVar1] + (uint)pbVar12[-1]);
          pcVar16 = pcVar16 + 1;
          *pcVar16 = *(char *)((uint)(byte)(&DAT_0004651f)[iVar1] + iVar17 + (uint)pbVar11[7]) +
                     ((((((*(char *)((uint)(byte)(&DAT_00046519)[iVar1] + iVar17 + (uint)pbVar11[1])
                          + *(char *)((uint)(byte)(&DAT_00046518)[iVar1] + iVar17 + (uint)*pbVar11)
                            * '\x02') * '\x02' +
                         *(char *)((uint)(byte)(&DAT_0004651a)[iVar1] + iVar17 + (uint)pbVar11[2]))
                         * '\x02' +
                        *(char *)((uint)(byte)(&DAT_0004651b)[iVar1] + iVar17 + (uint)pbVar11[3])) *
                        '\x02' + *(char *)((uint)(byte)(&DAT_0004651c)[iVar1] + iVar17 +
                                          (uint)pbVar11[4])) * '\x02' +
                      *(char *)((uint)(byte)(&DAT_0004651d)[iVar1] + iVar17 + (uint)pbVar11[5])) *
                      '\x02' + *(char *)((uint)(byte)(&DAT_0004651e)[iVar1] + iVar17 +
                                        (uint)pbVar11[6])) * '\x02';
          pcVar15 = pcVar14 + 1;
          *pcVar14 = cVar9 + ((((((cVar3 + cVar2 * '\x02') * '\x02' + cVar4) * '\x02' + cVar5) *
                                '\x02' + cVar6) * '\x02' + cVar7) * '\x02' + cVar8) * '\x02';
          pbVar12 = pbVar12 + 8;
          pcVar14 = pcVar15;
          pbVar11 = pbVar11 + 8;
        } while (pcVar15 != pcVar13 + iVar10);
      }
      local_44 = local_44 + 2;
    } while ((int)local_44 < param_5);
  }
  return param_5;
}
