// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、memcpy、SBORROW4，使用字符串 "bits_per_coded_sample > 8 not supported "，并访问全局量 LAB_002133b6，根据条件分支处理。
// 名称：FUN_00213334
// 地址：0x213334
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00213334(int param_1,uint *param_2)

{
  ushort uVar1;
  int iVar2;
  byte *pbVar3;
  uint *puVar4;
  byte *pbVar5;
  byte *pbVar6;
  size_t __n;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint uVar12;
  bool bVar13;

  uVar7 = *(uint *)(param_1 + 0x318);
  iVar9 = *(int *)(param_1 + 0x3c);
  uVar1 = **(ushort **)(param_1 + 0x60);
  uVar12 = (uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8);
  if (8 < (int)uVar7) {
    av_log(param_1,0x10,"bits_per_coded_sample > 8 not supported\n");
    return 0xbebbb1b7;
  }
  iVar10 = 1 << (uVar7 & 0xff);
  iVar8 = (int)(*(int *)(param_1 + 100) - uVar12) / 3;
  if (iVar10 <= iVar8) {
    iVar8 = iVar10;
  }
  if (iVar8 == 0) {
    if (iVar10 < 1) {
      iVar2 = *(int *)(iVar9 + 0x30);
      if (iVar2 == 1) {
        __n = 4 << (uVar7 & 0xff);
        memcpy((void *)((int)param_2 + __n),param_2,__n);
        return 0;
      }
      goto LAB_002133b6;
    }
    uVar12 = uVar7 & 0xff;
    iVar8 = 0;
    puVar4 = param_2;
    while( true ) {
      uVar7 = iVar8 >> (uVar7 & 0xff);
      iVar8 = iVar8 + 0xff;
      *puVar4 = uVar7 << 8 | uVar7 << 0x10 | uVar7 | 0xff000000;
      if ((uint *)((4 << uVar12) + (int)param_2) == puVar4 + 1) break;
      uVar7 = *(uint *)(param_1 + 0x318);
      puVar4 = puVar4 + 1;
    }
    iVar2 = *(int *)(iVar9 + 0x30);
    iVar8 = iVar10;
joined_r0x00213492:
    if (iVar2 == 1) {
      memcpy((void *)((4 << (*(uint *)(param_1 + 0x318) & 0xff)) + (int)param_2),param_2,iVar8 << 2)
      ;
LAB_0021341a:
      param_2 = param_2 + -1;
      iVar9 = 0;
      do {
        param_2 = param_2 + 1;
        iVar9 = iVar9 + 1;
        *param_2 = *param_2 & 0xffffff;
      } while (iVar9 < iVar8);
      return 0;
    }
  }
  else {
    pbVar5 = (byte *)((int)*(ushort **)(param_1 + 0x60) + uVar12);
    if (0 < iVar8) {
      pbVar3 = pbVar5;
      puVar4 = param_2;
      do {
        puVar11 = puVar4 + 1;
        *puVar4 = (uint)pbVar3[1] << 8 | (uint)*pbVar3 << 0x10 | (uint)pbVar3[2] | 0xff000000;
        pbVar3 = pbVar3 + 3;
        puVar4 = puVar11;
      } while (param_2 + iVar8 != puVar11);
      bVar13 = *(int *)(iVar9 + 0x28) != 0;
      iVar10 = 0;
      if (bVar13) {
        iVar10 = iVar8 + -0x1f;
      }
      if ((bVar13 && iVar8 != 0x1f) && iVar10 < 0 == (bVar13 && SBORROW4(iVar8,0x1f))) {
        puVar4 = param_2 + 0x1f;
        pbVar3 = pbVar5;
        do {
          pbVar6 = pbVar3 + 3;
          puVar4 = puVar4 + 1;
          *puVar4 = ((uint)pbVar3[1] << 8 | (uint)*pbVar3 << 0x10 | (uint)pbVar3[2]) >> 1 & 0x7f7f7f
                    | 0xff000000;
          pbVar3 = pbVar6;
        } while (pbVar5 + 0x60 != pbVar6);
        iVar2 = *(int *)(iVar9 + 0x30);
        if (iVar8 < 0x40) {
          iVar8 = 0x40;
        }
        goto joined_r0x00213492;
      }
    }
    iVar2 = *(int *)(iVar9 + 0x30);
    if (iVar2 == 1) {
      memcpy((void *)((4 << (*(uint *)(param_1 + 0x318) & 0xff)) + (int)param_2),param_2,iVar8 << 2)
      ;
      if (iVar8 < 1) {
        return 0;
      }
      goto LAB_0021341a;
    }
  }
LAB_002133b6:
  if ((iVar2 == 2) &&
     (uVar7 = *(uint *)(iVar9 + 0x2c), uVar7 >> (*(uint *)(param_1 + 0x318) & 0xff) == 0)) {
    param_2[uVar7] = param_2[uVar7] & 0xffffff;
    return 0;
  }
  return 0;
}
