// 功能：内部函数：中止执行流程或报告断言失败；调用 av_log、FUN_00340694、abort，使用字符串 "Insufficient input data. %d < %d "，并访问全局量 LAB_00371e46，根据条件分支处理。
// 名称：FUN_00371cb8
// 地址：0x371cb8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00371cb8(int param_1,int *param_2,undefined4 *param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint *puVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  uint uVar18;
  int local_3c;

  iVar12 = *(int *)(param_4 + 0x1c);
  pbVar9 = *(byte **)(param_4 + 0x18);
  puVar8 = *(uint **)(param_1 + 0x3c);
  uVar18 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x7c) * 5;
  uVar14 = uVar18 & ~((int)uVar18 >> 0x20);
  if ((int)uVar18 < 0) {
    uVar14 = uVar18 + 7;
  }
  iVar6 = *(int *)(param_1 + 0x7c) + 0x20 + ((int)uVar14 >> 3);
  if (iVar12 < iVar6) {
    av_log(param_1,0x10,"Insufficient input data. %d < %d\n",iVar12,iVar6);
    iVar6 = -0x16;
  }
  else {
    iVar6 = FUN_00340694(param_1,param_2,0);
    if (-1 < iVar6) {
      param_2[0x15] = 1;
      param_2[0x16] = 1;
      pbVar5 = pbVar9 + 0x20;
      *puVar8 = (uint)*pbVar9;
      puVar8[1] = (uint)pbVar9[2];
      puVar8[2] = (uint)pbVar9[4];
      puVar8[3] = (uint)pbVar9[6];
      puVar8[4] = (uint)pbVar9[8];
      puVar8[5] = (uint)pbVar9[10];
      puVar8[6] = (uint)pbVar9[0xc];
      puVar8[7] = (uint)pbVar9[0xe];
      puVar8[8] = (uint)pbVar9[0x10];
      puVar8[9] = (uint)pbVar9[0x12];
      puVar8[10] = (uint)pbVar9[0x14];
      puVar8[0xb] = (uint)pbVar9[0x16];
      puVar8[0xc] = (uint)pbVar9[0x18];
      puVar8[0xd] = (uint)pbVar9[0x1a];
      puVar8[0xe] = (uint)pbVar9[0x1c];
      local_3c = *(int *)(param_1 + 0x7c);
      puVar8[0xf] = (uint)pbVar9[0x1e];
      if (0 < local_3c) {
        iVar6 = *(int *)(param_1 + 0x78);
        uVar18 = 0;
        do {
          puVar16 = (undefined1 *)(param_2[8] * uVar18 + *param_2);
          if ((uVar18 & 3) == 0) {
            iVar2 = param_2[10];
            iVar13 = param_2[9];
            iVar3 = param_2[1];
            iVar10 = param_2[2];
            if ((int)(pbVar9 + (iVar12 - (int)pbVar5)) <= iVar6 + 3) {
              av_log(0,0,"Assertion %s failed at %s:%d\n",
                     "bytestream_end - bytestream >= 4 + avctx->width","libavcodec/vcr1.c",0x51);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar1 = *pbVar5;
            puVar8[0x10] = (uint)bVar1;
            puVar8[0x11] = (uint)pbVar5[1];
            puVar8[0x12] = (uint)pbVar5[2];
            puVar8[0x13] = (uint)pbVar5[3];
            uVar14 = pbVar5[6] & 0xf;
            iVar15 = (uint)bVar1 - puVar8[uVar14];
            if (iVar6 < 1) {
              pbVar5 = pbVar5 + 4;
            }
            else {
              pbVar4 = (byte *)(iVar13 * ((int)uVar18 >> 2) + iVar3);
              pbVar7 = (byte *)(iVar2 * ((int)uVar18 >> 2) + iVar10);
              pbVar11 = pbVar5 + 8;
              while( true ) {
                uVar14 = puVar8[uVar14];
                *puVar16 = (char)(uVar14 + iVar15);
                iVar15 = uVar14 + iVar15 + puVar8[pbVar11[-2] >> 4];
                puVar16[1] = (char)iVar15;
                iVar15 = iVar15 + puVar8[pbVar11[-4] & 0xf];
                puVar16[2] = (char)iVar15;
                iVar15 = puVar8[pbVar11[-4] >> 4] + iVar15;
                puVar16[3] = (char)iVar15;
                *pbVar4 = pbVar11[-1];
                *pbVar7 = pbVar11[-3];
                iVar6 = *(int *)(param_1 + 0x78);
                if (iVar6 <= (int)(pbVar11 + 4 + (-8 - (int)pbVar5))) break;
                uVar14 = pbVar11[2] & 0xf;
                pbVar4 = pbVar4 + 1;
                pbVar7 = pbVar7 + 1;
                pbVar11 = pbVar11 + 4;
                puVar16 = puVar16 + 4;
              }
LAB_00371e46:
              local_3c = *(int *)(param_1 + 0x7c);
              pbVar5 = pbVar11;
            }
          }
          else {
            if ((int)(pbVar9 + (iVar12 - (int)pbVar5)) < iVar6 / 2) {
              av_log(0,0,"Assertion %s failed at %s:%d\n",
                     "bytestream_end - bytestream >= avctx->width / 2","libavcodec/vcr1.c",100);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar14 = puVar8[pbVar5[2] & 0xf];
            iVar2 = puVar8[(uVar18 & 3) + 0x10] - uVar14;
            if (0 < iVar6) {
              puVar17 = puVar16 + 8;
              while( true ) {
                pbVar11 = pbVar5 + 4;
                puVar17[-8] = (char)(iVar2 + uVar14);
                iVar2 = iVar2 + uVar14 + puVar8[pbVar5[2] >> 4];
                puVar17[-7] = (char)iVar2;
                iVar2 = iVar2 + puVar8[pbVar5[3] & 0xf];
                puVar17[-6] = (char)iVar2;
                iVar2 = iVar2 + puVar8[pbVar5[3] >> 4];
                puVar17[-5] = (char)iVar2;
                iVar2 = iVar2 + puVar8[*pbVar5 & 0xf];
                puVar17[-4] = (char)iVar2;
                iVar2 = iVar2 + puVar8[*pbVar5 >> 4];
                puVar17[-3] = (char)iVar2;
                iVar2 = iVar2 + puVar8[pbVar5[1] & 0xf];
                puVar17[-2] = (char)iVar2;
                iVar2 = iVar2 + puVar8[pbVar5[1] >> 4];
                puVar17[-1] = (char)iVar2;
                iVar6 = *(int *)(param_1 + 0x78);
                if (iVar6 <= (int)(puVar17 + 8 + (-8 - (int)puVar16))) break;
                uVar14 = puVar8[pbVar5[6] & 0xf];
                puVar17 = puVar17 + 8;
                pbVar5 = pbVar11;
              }
              goto LAB_00371e46;
            }
          }
          uVar18 = uVar18 + 1;
        } while ((int)uVar18 < local_3c);
      }
      iVar6 = *(int *)(param_4 + 0x18);
      *param_3 = 1;
      iVar6 = (int)pbVar5 - iVar6;
    }
  }
  return iVar6;
}
