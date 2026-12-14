// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_fast_padded_malloc、av_log，使用字符串 "escaping removed %td bytes "，并访问全局量 LAB_00249c7a，根据条件分支处理。
// 名称：FUN_002499fc
// 地址：0x2499fc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_002499fc(int param_1,uint *param_2,byte *param_3,uint *param_4,int *param_5)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  bool bVar18;
  int local_2c;

  pbVar11 = (byte *)*param_2;
  if (1 < (int)param_3 - (int)pbVar11) {
    uVar8 = (uint)*pbVar11;
    do {
      pbVar6 = pbVar11 + 1;
      uVar14 = (uint)*pbVar6;
      uVar7 = uVar14 + 0x40 & 0xff;
      bVar18 = uVar7 == 0x3e;
      if (uVar7 < 0x3f) {
        bVar18 = uVar8 == 0xff;
      }
      if ((bVar18) && (pbVar6 < param_3)) {
        *param_2 = (uint)(pbVar11 + 2);
        av_fast_padded_malloc(param_1 + 0x24,param_1 + 0x20,(int)param_3 - (int)(pbVar11 + 2));
        puVar9 = *(uint **)(param_1 + 0x24);
        if (puVar9 == (uint *)0x0) goto LAB_00249c7a;
        if (uVar14 != 0xda) goto LAB_00249a52;
        if (*(int *)(param_1 + 0x30c) != 0) {
          pbVar6 = (byte *)*param_2;
          iVar3 = 0;
          pbVar11 = pbVar6;
          goto LAB_00249b0a;
        }
        pbVar11 = (byte *)*param_2;
        if (pbVar11 < param_3) goto LAB_00249aa2;
        iVar3 = 0;
        puVar2 = puVar9;
        goto LAB_00249bac;
      }
      pbVar11 = pbVar6;
      uVar8 = uVar14;
    } while (1 < (int)param_3 - (int)pbVar6);
  }
  *param_2 = (uint)param_3;
  av_fast_padded_malloc(param_1 + 0x24,param_1 + 0x20,0);
  if (*(int *)(param_1 + 0x24) == 0) {
LAB_00249c7a:
    uVar14 = 0xfffffff4;
  }
  else {
    uVar14 = 0xffffffff;
LAB_00249a52:
    uVar8 = *param_2;
    *param_4 = uVar8;
    *param_5 = (int)param_3 - uVar8;
  }
  return uVar14;
LAB_00249b0a:
  do {
    iVar5 = iVar3;
    puVar2 = puVar9;
    if (param_3 <= pbVar11) {
      local_2c = iVar5 << 3;
      goto LAB_00249b1a;
    }
    bVar1 = *pbVar11;
    iVar3 = iVar5 + 1;
    pbVar11 = pbVar11 + 1;
  } while (bVar1 != 0xff);
  pbVar4 = pbVar6 + iVar3;
  if (param_3 <= pbVar4) {
    if (iVar3 < 3) {
      iVar5 = 0;
    }
    else {
      iVar5 = iVar5 + -1;
    }
    local_2c = iVar5 << 3;
    if (iVar5 == -1) {
      local_2c = -8;
      puVar2 = (uint *)0x0;
    }
    goto LAB_00249b1a;
  }
  iVar13 = (iVar5 + 2) - (int)pbVar4;
  do {
    iVar5 = iVar3;
    iVar3 = iVar5 + 1;
    pbVar11 = pbVar6 + iVar3;
    bVar1 = *pbVar4;
    pbVar4 = pbVar4 + (int)(pbVar6 + iVar13);
  } while (bVar1 == 0xff && pbVar11 < param_3);
  if ((int)((uint)bVar1 << 0x18) < 0) {
    iVar5 = iVar5 + -1;
    local_2c = iVar5 * 8;
LAB_00249b1a:
    uVar7 = 0;
    uVar8 = 0x20;
    iVar3 = 0;
    do {
      pbVar11 = pbVar6 + iVar3 + -1;
      uVar14 = uVar7;
      iVar13 = iVar3;
      while( true ) {
        uVar7 = 8 - uVar8;
        uVar15 = uVar14 << (uVar8 & 0xff);
        if (iVar5 <= iVar13) {
          if (uVar8 != 0x20) {
            iVar3 = uVar14 << (uVar8 & 0xff);
            puVar16 = puVar2;
            do {
              puVar17 = (uint *)((int)puVar16 + 1);
              *(byte *)puVar16 = (byte)((uint)iVar3 >> 0x18);
              iVar3 = iVar3 << 8;
              puVar16 = puVar17;
            } while (puVar17 != (uint *)((int)puVar2 + (0x1f - uVar8 >> 3) + 1));
          }
          *param_4 = (uint)puVar9;
          iVar3 = local_2c + 7 >> 3;
          puVar10 = (undefined4 *)(*(int *)(param_1 + 0x24) + iVar3);
          *param_5 = iVar3;
          *puVar10 = 0;
          puVar10[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar10[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar10[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          puVar10[4] = 0;
          puVar10[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar10[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar10[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          return 0xda;
        }
        pbVar11 = pbVar11 + 1;
        uVar12 = (uint)*pbVar11;
        if ((int)uVar8 < 9) {
          uVar8 = uVar8 + 0x18;
          puVar16 = puVar2 + 1;
          *puVar2 = (*pbVar11 >> (uVar7 & 0xff) | uVar15) << 0x18 | (uVar15 >> 8 & 0xff) << 0x10 |
                    (uVar15 >> 0x10 & 0xff) << 8 | uVar15 >> 0x18;
          uVar14 = uVar12;
        }
        else {
          uVar8 = uVar8 - 8;
          puVar16 = puVar2;
          uVar14 = uVar12 | uVar14 << 8;
        }
        puVar2 = puVar16;
        if (uVar12 == 0xff) break;
        iVar13 = iVar13 + 1;
      }
      uVar7 = (uint)pbVar6[iVar13 + 1];
      iVar3 = iVar13 + 2;
      if ((int)uVar8 < 8) {
        uVar15 = 7 - uVar8;
        uVar14 = uVar14 << (uVar8 & 0xff);
        uVar8 = uVar8 + 0x19;
        puVar2 = puVar16 + 1;
        *puVar16 = (pbVar6[iVar13 + 1] >> (uVar15 & 0xff) | uVar14) << 0x18 |
                   (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 | uVar14 >> 0x18;
      }
      else {
        uVar7 = uVar7 | uVar14 << 7;
        uVar8 = uVar8 - 7;
      }
      local_2c = local_2c + -1;
    } while( true );
  }
  goto LAB_00249b0a;
LAB_00249aa2:
  do {
    pbVar6 = pbVar11 + 1;
    bVar1 = *pbVar11;
    puVar2 = (uint *)((int)puVar9 + 1);
    *(byte *)puVar9 = bVar1;
    if (bVar1 == 0xff && *(int *)(*(int *)(param_1 + 4) + 0x30) != 0x65) {
      pbVar11 = pbVar6;
      if (pbVar6 < param_3) {
        do {
          pbVar6 = pbVar11 + 1;
          bVar1 = *pbVar11;
          pbVar11 = pbVar6;
        } while (bVar1 == 0xff && pbVar6 < param_3);
        if ((byte)(bVar1 + 0x30) < 8) {
          *(byte *)((int)puVar9 + 1) = bVar1;
          puVar2 = (uint *)((int)puVar9 + 2);
          goto LAB_00249a9c;
        }
        if (bVar1 == 0) goto LAB_00249a98;
      }
      puVar9 = *(uint **)(param_1 + 0x24);
      iVar3 = (int)puVar2 - (int)puVar9;
      goto LAB_00249bac;
    }
LAB_00249a98:
    pbVar11 = pbVar6;
LAB_00249a9c:
    puVar9 = puVar2;
  } while (pbVar11 < param_3);
  puVar9 = *(uint **)(param_1 + 0x24);
  iVar3 = (int)puVar2 - (int)puVar9;
LAB_00249bac:
  *param_4 = (uint)puVar9;
  *param_5 = iVar3;
  *puVar2 = 0;
  puVar2[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[4] = 0;
  puVar2[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[6] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[7] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  av_log(*(undefined4 *)(param_1 + 4),0x30,"escaping removed %td bytes\n",
         param_3 + (-((int)puVar2 - *(int *)(param_1 + 0x24)) - *param_2));
  return 0xda;
}
