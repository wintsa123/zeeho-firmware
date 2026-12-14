// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_chunk_error、FUN_420617cc、FUN_420615c4、FUN_42061734、png_chunk_benign_error，使用字符串 "missing IHDR"，并访问全局量 LAB_4206331a，根据条件分支处理。
// 名称：FUN_4206310c
// 地址：0x4206310c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206310c(int param_1,int param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puVar13;
  bool bVar14;

  if (-1 < *(int *)(param_1 + 0x1bc) << 0x1f) {
                    /* WARNING: Subroutine does not return */
    png_chunk_error(param_1,"missing IHDR");
  }
  if (*(int *)(param_1 + 0x1bc) << 0x1d < 0) {
    FUN_420617cc(param_1,param_3);
    pcVar3 = "out of place";
  }
  else if ((param_2 == 0) || (-1 < *(int *)(param_2 + 8) << 0x15)) {
    pcVar3 = (char *)FUN_420615c4(param_1,param_3 + 1,2);
    if (pcVar3 == (char *)0x0) {
      FUN_420617cc(param_1,param_3);
      pcVar3 = "out of memory";
    }
    else {
      FUN_42061734(param_1,pcVar3,param_3);
      iVar4 = FUN_420617cc(param_1,0);
      if (iVar4 != 0) {
        return;
      }
      pcVar3[param_3] = '\0';
      pcVar10 = pcVar3 + param_3;
      cVar2 = *pcVar3;
      pcVar1 = pcVar3;
      while (cVar2 != '\0') {
        pcVar1 = pcVar1 + 1;
        cVar2 = *pcVar1;
      }
      if ((int)pcVar10 - (int)pcVar1 < 0xd) {
        pcVar3 = "invalid";
      }
      else {
        bVar14 = (pcVar1[1] & 0x80U) != 0;
        uVar7 = (uint)(byte)pcVar1[1] * 0x1000000 + (uint)(byte)pcVar1[2] * 0x10000 +
                (uint)(byte)pcVar1[4] + (uint)(byte)pcVar1[3] * 0x100;
        if (bVar14) {
          uVar7 = -uVar7;
        }
        if (bVar14) {
          uVar7 = uVar7 & 0x7fffffff;
        }
        uVar11 = (uint)(byte)pcVar1[10];
        if (bVar14) {
          uVar7 = -uVar7;
        }
        uVar12 = (uint)(byte)pcVar1[9];
        iVar4 = (uint)(byte)pcVar1[5] * 0x1000000 + (uint)(byte)pcVar1[6] * 0x10000 +
                (uint)(byte)pcVar1[8];
        if ((pcVar1[5] & 0x80U) == 0) {
          iVar4 = iVar4 + (uint)(byte)pcVar1[7] * 0x100;
        }
        else {
          iVar4 = -(-(iVar4 + (uint)(byte)pcVar1[7] * 0x100) & 0x7fffffff);
        }
        if (((uVar12 == 0 && uVar11 != 2) || (uVar11 != 3 && uVar12 - 1 < 2)) ||
           (uVar11 != 4 && uVar12 == 3)) {
          pcVar3 = "invalid parameter count";
        }
        else {
          if (3 < uVar12) {
            png_chunk_benign_error(param_1,"unrecognized equation type");
          }
          pcVar9 = pcVar1 + 0xb;
          pcVar6 = pcVar9;
          if (pcVar1[0xb] != '\0') {
            do {
              pcVar6 = pcVar6 + 1;
            } while (*pcVar6 != '\0');
          }
          iVar5 = png_malloc_warn(param_1,uVar11 << 2);
          if (iVar5 != 0) {
            puVar13 = (undefined4 *)(iVar5 + -4);
            uVar8 = 0;
            if (uVar11 != 0) {
              do {
                pcVar6 = pcVar6 + 1;
                puVar13 = puVar13 + 1;
                *puVar13 = pcVar6;
                if (pcVar10 < pcVar6) {
LAB_4206331a:
                  png_free(param_1,iVar5);
                  pcVar3 = "invalid data";
                  goto LAB_42054330;
                }
                while (*pcVar6 != '\0') {
                  bVar14 = pcVar6 == pcVar10;
                  pcVar6 = pcVar6 + 1;
                  if (bVar14) goto LAB_4206331a;
                }
                if (pcVar10 < pcVar6) goto LAB_4206331a;
                uVar8 = uVar8 + 1;
              } while (uVar8 != uVar11);
            }
            png_set_pCAL(param_1,param_2,pcVar3,uVar7,iVar4,uVar12,uVar11,pcVar9,iVar5);
            png_free(param_1,iVar5);
            return;
          }
          pcVar3 = "out of memory";
        }
      }
    }
  }
  else {
    FUN_420617cc(param_1,param_3);
    pcVar3 = "duplicate";
  }
LAB_42054330:
  png_chunk_benign_error(param_1,pcVar3);
  return;
}
