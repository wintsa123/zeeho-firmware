// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 avio_seek、av_mallocz、av_malloc、avio_rl32、av_log，使用字符串 "unsupported file allocation table depth (0x%x…"，并访问全局量 LAB_000a8814，根据条件分支处理。
// 名称：FUN_000a8444
// 地址：0xa8444
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_000a8444(uint param_1,undefined4 param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  uint extraout_r1_02;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  uint uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  undefined8 in_d17;
  longlong lVar17;
  uint local_1028 [1025];

  iVar9 = param_5;
  iVar6 = 0;
  avio_seek(*(undefined4 *)(param_6 + 0x10),&param_5,param_1 << 0xc,
            ((int)param_1 >> 0x1f) << 0xc | param_1 >> 0x14);
  if (extraout_r1 < 0) {
    return 0;
  }
  puVar1 = (undefined4 *)av_mallocz(0x28);
  uVar8 = (undefined4)((ulonglong)in_d17 >> 0x20);
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  if (iVar9 == 0) {
    puVar4 = (uint *)av_malloc(4);
    puVar1[2] = puVar4;
    if (puVar4 == (uint *)0x0) goto LAB_000a8814;
    puVar1[3] = 1;
    *puVar4 = param_1;
    if ((int)param_4 < 0) {
      puVar1[1] = 0xc;
    }
    else {
      puVar1[1] = 0x12;
    }
  }
  else {
    if (iVar9 == 1) {
      iVar6 = av_malloc(0x1000);
      puVar1[2] = iVar6;
      if (iVar6 == 0) goto LAB_000a8814;
      iVar9 = 0;
      iVar12 = 0x400;
      uVar10 = *(undefined4 *)(param_6 + 0x10);
      do {
        iVar7 = avio_rl32(uVar10);
        uVar8 = (undefined4)((ulonglong)in_d17 >> 0x20);
        *(int *)(iVar6 + iVar9 * 4) = iVar7;
        if (iVar7 != 0) {
          iVar9 = iVar9 + 1;
        }
        iVar12 = iVar12 + -1;
      } while (iVar12 != 0);
      puVar1[3] = iVar9;
      if (-1 < (int)param_4) goto LAB_000a858c;
LAB_000a8752:
      uVar10 = 0xc;
    }
    else {
      if (iVar9 != 2) {
        av_log(param_6,0x10,"unsupported file allocation table depth (0x%x)\n",iVar9);
        av_free(puVar1);
        return 0;
      }
      iVar9 = 0x400;
      uVar8 = *(undefined4 *)(param_6 + 0x10);
      do {
        uVar2 = avio_rl32(uVar8);
        local_1028[iVar6] = uVar2;
        if (uVar2 != 0) {
          iVar6 = iVar6 + 1;
        }
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      if (0x7fffe < iVar6) {
        puVar1[2] = 0;
LAB_000a8800:
        av_free(puVar1);
        return 0;
      }
      iVar9 = av_malloc(iVar6 << 0xc);
      uVar8 = (undefined4)((ulonglong)in_d17 >> 0x20);
      puVar1[2] = iVar9;
      if (iVar9 == 0) goto LAB_000a8800;
      puVar1[3] = 0;
      if (iVar6 == 0) {
        if ((int)param_4 < 0) {
          puVar1[1] = 0xc;
          goto LAB_000a8594;
        }
        iVar9 = 0;
      }
      else {
        iVar12 = 0;
        do {
          avio_seek(*(undefined4 *)(param_6 + 0x10),param_6,local_1028[iVar12] << 0xc,
                    local_1028[iVar12] >> 0x14);
          uVar8 = (undefined4)((ulonglong)in_d17 >> 0x20);
          if (extraout_r1_00 < 0) {
            iVar9 = puVar1[3];
            break;
          }
          iVar7 = puVar1[2];
          iVar11 = 0x400;
          iVar9 = 0;
          uVar10 = *(undefined4 *)(param_6 + 0x10);
          do {
            iVar3 = avio_rl32(uVar10);
            uVar8 = (undefined4)((ulonglong)in_d17 >> 0x20);
            *(int *)(iVar7 + iVar12 * 0x1000 + iVar9 * 4) = iVar3;
            if (iVar3 != 0) {
              iVar9 = iVar9 + 1;
            }
            iVar11 = iVar11 + -1;
          } while (iVar11 != 0);
          iVar12 = iVar12 + 1;
          iVar9 = iVar9 + puVar1[3];
          puVar1[3] = iVar9;
        } while (iVar12 != iVar6);
        if ((int)param_4 < 0) goto LAB_000a8752;
      }
LAB_000a858c:
      uVar10 = 0x12;
    }
    puVar1[1] = uVar10;
    if (iVar9 == 0) {
LAB_000a8594:
      av_free(puVar1[2]);
      av_free(puVar1);
      return 0;
    }
  }
  lVar17 = avio_size(*(undefined4 *)(param_6 + 0x10));
  iVar9 = (int)((ulonglong)lVar17 >> 0x20);
  iVar6 = puVar1[3];
  if ((-1 < lVar17) &&
     (uVar5 = *(uint *)(puVar1[2] + (iVar6 + 0x3fffffff) * 4), uVar2 = uVar5 >> 0x14,
     bVar13 = (uint)lVar17 < uVar5 << 0xc,
     (int)((iVar9 - uVar2) - (uint)bVar13) < 0 !=
     (SBORROW4(iVar9,uVar2) != SBORROW4(iVar9 - uVar2,(uint)bVar13)))) {
    av_log(param_6,0x18,"truncated file\n");
    iVar6 = puVar1[3];
  }
  uVar5 = puVar1[1];
  uVar15 = VectorShiftRight(CONCAT44(iVar6,iVar6),0x20);
  uVar14 = (uint)uVar15;
  uVar2 = (int)((ulonglong)uVar15 >> 0x20) << (uVar5 & 0xff) | uVar14 << (uVar5 - 0x20 & 0xff) |
          uVar14 >> (0x20 - uVar5 & 0xff);
  bVar13 = (param_4 & 0xffff) <= uVar2;
  if (uVar2 == (param_4 & 0xffff)) {
    bVar13 = param_3 <= uVar14 << (uVar5 & 0xff);
  }
  if (bVar13) {
    uVar16 = CONCAT44(param_4,param_3) & 0xffffffffffff;
  }
  else {
    av_log(param_6,0x18,
           "reported file length (0x%llx) exceeds number of available sectors (0x%llx)\n");
    uVar15 = VectorShiftRight(CONCAT44(puVar1[3],puVar1[3]),0x20);
    uVar16 = VectorShiftLeft(uVar15,CONCAT44(uVar8,puVar1[1]),8,1);
    uVar2 = extraout_r1_02;
  }
  *(ulonglong *)(puVar1 + 8) = uVar16;
  uVar8 = *(undefined4 *)(param_6 + 0x10);
  uVar5 = *(uint *)puVar1[2];
  *(undefined8 *)(puVar1 + 6) = 0;
  avio_seek(uVar8,uVar2,uVar5 << 0xc,uVar5 >> 0x14);
  if (-1 < extraout_r1_01) {
    *puVar1 = *(undefined4 *)(param_6 + 0x10);
    iVar9 = av_malloc(1 << (puVar1[1] & 0xff));
    if (iVar9 == 0) {
      av_free(puVar1[2]);
LAB_000a8814:
      av_free(puVar1);
      return 0;
    }
    iVar6 = avio_alloc_context(iVar9,1 << (puVar1[1] & 0xff),0,puVar1);
    if (iVar6 != 0) {
      return iVar6;
    }
    av_free(iVar9);
  }
  av_free(puVar1[2]);
  av_free(puVar1);
  return 0;
}
