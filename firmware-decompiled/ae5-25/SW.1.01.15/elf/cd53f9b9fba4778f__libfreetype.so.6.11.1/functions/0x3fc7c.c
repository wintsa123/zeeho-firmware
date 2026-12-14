// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 ft_mem_alloc、FT_Stream_Seek、FT_Stream_Read、ft_mem_free、FT_Stream_EnterFrame，操作全局量 LAB_0003fcbe，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003fc7c
// 地址：0x3fc7c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

byte * FUN_0003fc7c(int param_1)

{
  int *piVar1;
  ushort uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  int *piVar8;
  uint uVar9;
  byte *pbVar10;
  int *piVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  int local_24;

  if (*(byte **)(param_1 + 0x298) != (byte *)0x0) {
    return *(byte **)(param_1 + 0x298);
  }
  uVar5 = (uint)*(ushort *)(param_1 + 0x154);
  pbVar3 = (byte *)0x0;
  if (uVar5 != 0) {
    piVar11 = *(int **)(param_1 + 0x164);
    uVar9 = 0xffffffff;
    uVar15 = 0xffffffff;
    uVar6 = 0;
    piVar8 = piVar11;
LAB_0003fcbe:
    do {
      if ((*(short *)((int)piVar8 + 6) == 6) && ((short)piVar8[2] != 0)) {
        if (*piVar8 == 0x10003) {
          if ((short)piVar8[1] == 0x409) {
            uVar15 = uVar6;
          }
        }
        else if (*piVar8 == 1) {
          piVar1 = piVar8 + 1;
          piVar8 = piVar8 + 5;
          if ((short)*piVar1 == 0) {
            uVar9 = uVar6;
          }
          uVar6 = uVar6 + 1;
          if (uVar6 == uVar5) break;
          goto LAB_0003fcbe;
        }
      }
      uVar6 = uVar6 + 1;
      piVar8 = piVar8 + 5;
    } while (uVar6 != uVar5);
    if (uVar15 == 0xffffffff) {
      if (uVar9 != 0xffffffff) {
        uVar13 = *(undefined4 *)(param_1 + 100);
        uVar5 = (uint)*(ushort *)(piVar11 + uVar9 * 5 + 2);
        local_24 = 0;
        pbVar4 = (byte *)ft_mem_alloc(uVar13,uVar5 + 1,&local_24);
        if (local_24 == 0) {
          uVar14 = *(undefined4 *)(param_1 + 0x168);
          local_24 = FT_Stream_Seek(uVar14,piVar11[uVar9 * 5 + 3]);
          if ((local_24 == 0) && (local_24 = FT_Stream_Read(uVar14,pbVar4,uVar5), local_24 == 0)) {
            pbVar4[uVar5] = 0;
            pbVar3 = pbVar4;
          }
          else {
            piVar11[uVar9 * 5 + 3] = 0;
            *(undefined2 *)(piVar11 + uVar9 * 5 + 2) = 0;
            ft_mem_free(uVar13,piVar11[uVar9 * 5 + 4]);
            piVar11[uVar9 * 5 + 4] = 0;
            ft_mem_free(uVar13,pbVar4);
          }
        }
        else {
          pbVar3 = pbVar4;
        }
      }
    }
    else {
      uVar13 = *(undefined4 *)(param_1 + 100);
      uVar2 = *(ushort *)(piVar11 + uVar15 * 5 + 2);
      local_24 = 0;
      pbVar3 = (byte *)ft_mem_alloc(uVar13,uVar2 + 1,&local_24);
      if (local_24 == 0) {
        iVar12 = *(int *)(param_1 + 0x168);
        local_24 = FT_Stream_Seek(iVar12,piVar11[uVar15 * 5 + 3]);
        if ((local_24 == 0) &&
           (local_24 = FT_Stream_EnterFrame(iVar12,(short)piVar11[uVar15 * 5 + 2]), local_24 == 0))
        {
          uVar5 = (uint)(uVar2 >> 1);
          if (uVar5 == 0) {
            pbVar4 = pbVar3;
          }
          else {
            pbVar10 = pbVar3;
            pcVar7 = *(char **)(iVar12 + 0x20);
            do {
              pbVar4 = pbVar10;
              if ((*pcVar7 == '\0') && ((byte)pcVar7[1] - 0x20 < 0x60)) {
                pbVar4 = pbVar10 + 1;
                *pbVar10 = pcVar7[1];
              }
              uVar5 = uVar5 - 1;
              pbVar10 = pbVar4;
              pcVar7 = pcVar7 + 2;
            } while (uVar5 != 0);
          }
          *pbVar4 = 0;
          FT_Stream_ExitFrame(iVar12);
        }
        else {
          ft_mem_free(uVar13,pbVar3);
          *(undefined2 *)(piVar11 + uVar15 * 5 + 2) = 0;
          piVar11[uVar15 * 5 + 3] = 0;
          ft_mem_free(uVar13,piVar11[uVar15 * 5 + 4]);
          piVar11[uVar15 * 5 + 4] = 0;
          pbVar3 = (byte *)0x0;
        }
      }
    }
  }
  *(byte **)(param_1 + 0x298) = pbVar3;
  return pbVar3;
}
