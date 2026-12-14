// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_rescale_q、av_image_check_size、av_mallocz、av_malloc，使用字符串 "coded frame size %d too small "，并访问全局量 LAB_000f4240，根据条件分支处理。
// 名称：FUN_003e4ee8
// 地址：0x3e4ee8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_003e4ee8(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  void *__s;
  void *pvVar16;
  int iVar17;
  char *pcVar18;
  byte *pbVar19;
  byte *pbVar20;
  uint uVar21;
  uint uVar22;
  size_t __n;
  uint local_50;
  int local_40;

  pcVar18 = *(char **)(param_4 + 0x18);
  local_40 = *(int *)(param_4 + 0x1c);
  iVar17 = *(int *)(param_1 + 0x34);
  if (local_40 < 0x35) {
    av_log(param_1,0x10,"coded frame size %d too small\n",local_40);
    return -1;
  }
  if (((*pcVar18 != '[') || (pcVar18[0xd] != '-')) || (pcVar18[0x1a] != ']')) {
    av_log(param_1,0x10,"invalid time code\n");
    return -1;
  }
  if (*(int *)(param_4 + 0xc) == -0x80000000 && *(int *)(param_4 + 8) == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = av_rescale_q(*(int *)(param_4 + 8),*(int *)(param_4 + 0xc),1,&LAB_000f4240,1,1000);
  }
  if (((pcVar18[3] == ':') && (pcVar18[6] == ':')) &&
     ((pcVar18[9] == '.' && (((byte)(pcVar18[1] - 0x30) < 10 && ((byte)(pcVar18[2] - 0x30U) < 10))))
     )) {
    if (9 < (byte)(pcVar18[4] - 0x30)) goto LAB_003e5354;
    if (9 < (byte)(pcVar18[5] - 0x30)) goto LAB_003e5354;
    if (9 < (byte)(pcVar18[7] - 0x30)) goto LAB_003e5354;
    if (9 < (byte)(pcVar18[8] - 0x30)) goto LAB_003e5354;
    if (9 < (byte)(pcVar18[10] - 0x30)) goto LAB_003e5354;
    if (9 < (byte)(pcVar18[0xb] - 0x30)) goto LAB_003e5354;
    if (9 < (byte)(pcVar18[0xc] - 0x30)) goto LAB_003e5354;
    iVar8 = (((((((((uint)(byte)(pcVar18[1] - 0x30) * 10 + (uint)(byte)(pcVar18[2] - 0x30U)) * 6 +
                  (uint)(byte)(pcVar18[4] - 0x30)) * 10 + (uint)(byte)(pcVar18[5] - 0x30)) * 6 +
                (uint)(byte)(pcVar18[7] - 0x30)) * 10 + (uint)(byte)(pcVar18[8] - 0x30)) * 10 +
              (uint)(byte)(pcVar18[10] - 0x30)) * 10 + (uint)(byte)(pcVar18[0xb] - 0x30)) * 10 +
            (uint)(byte)(pcVar18[0xc] - 0x30)) - iVar3;
  }
  else {
LAB_003e5354:
    iVar8 = 0;
  }
  *(int *)(param_2 + 4) = iVar8;
  if ((((pcVar18[0x10] == ':') && (pcVar18[0x13] == ':')) && (pcVar18[0x16] == '.')) &&
     (((byte)(pcVar18[0xe] - 0x30) < 10 && ((byte)(pcVar18[0xf] - 0x30U) < 10)))) {
    if ((byte)(pcVar18[0x11] - 0x30) < 10) {
      if ((byte)(pcVar18[0x12] - 0x30) < 10) {
        if ((byte)(pcVar18[0x14] - 0x30) < 10) {
          if ((byte)(pcVar18[0x15] - 0x30) < 10) {
            if ((byte)(pcVar18[0x17] - 0x30) < 10) {
              if ((byte)(pcVar18[0x18] - 0x30) < 10) {
                if ((byte)(pcVar18[0x19] - 0x30) < 10) {
                  iVar3 = (((((((((uint)(byte)(pcVar18[0xe] - 0x30) * 10 +
                                 (uint)(byte)(pcVar18[0xf] - 0x30U)) * 6 +
                                (uint)(byte)(pcVar18[0x11] - 0x30)) * 10 +
                               (uint)(byte)(pcVar18[0x12] - 0x30)) * 6 +
                              (uint)(byte)(pcVar18[0x14] - 0x30)) * 10 +
                             (uint)(byte)(pcVar18[0x15] - 0x30)) * 10 +
                            (uint)(byte)(pcVar18[0x17] - 0x30)) * 10 +
                           (uint)(byte)(pcVar18[0x18] - 0x30)) * 10 +
                          (uint)(byte)(pcVar18[0x19] - 0x30)) - iVar3;
                  goto LAB_003e516c;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar3 = 0;
LAB_003e516c:
  *(int *)(param_2 + 8) = iVar3;
  uVar4 = (uint)*(ushort *)(pcVar18 + 0x1d);
  uVar22 = (uint)*(ushort *)(pcVar18 + 0x1b);
  iVar3 = av_image_check_size(uVar22,uVar4,0,param_1);
  if (iVar3 < 0) {
    local_40 = -1;
  }
  else {
    uVar1 = *(ushort *)(pcVar18 + 0x1f);
    uVar2 = *(ushort *)(pcVar18 + 0x21);
    puVar5 = (undefined4 *)av_mallocz(4);
    pbVar19 = (byte *)(pcVar18 + 0x29);
    *(undefined4 **)(param_2 + 0x10) = puVar5;
    uVar6 = av_mallocz(100);
    piVar9 = *(int **)(param_2 + 0x10);
    *(undefined4 *)(param_2 + 0xc) = 1;
    *puVar5 = uVar6;
    puVar15 = (uint *)*piVar9;
    puVar15[0x15] = 1;
    puVar15[2] = uVar22;
    puVar15[3] = uVar4;
    *puVar15 = (uint)uVar1;
    puVar15[1] = (uint)uVar2;
    puVar15[0xd] = uVar22;
    uVar7 = av_malloc(uVar4 * uVar22);
    piVar9 = *(int **)(param_2 + 0x10);
    puVar15[5] = uVar7;
    iVar3 = *piVar9;
    *(undefined4 *)(iVar3 + 0x10) = 4;
    uVar6 = av_mallocz(0x400);
    piVar9 = *(int **)(param_2 + 0x10);
    *(undefined4 *)(iVar3 + 0x18) = uVar6;
    iVar3 = *piVar9;
    if (0 < *(int *)(iVar3 + 0x10)) {
      iVar8 = 0;
      puVar10 = (uint *)(*(int *)(iVar3 + 0x18) + -4);
      puVar15 = puVar10;
      pbVar20 = pbVar19;
      do {
        pbVar19 = pbVar20 + 3;
        iVar8 = iVar8 + 1;
        puVar15 = puVar15 + 1;
        *puVar15 = (uint)pbVar20[1] << 8 | (uint)*pbVar20 << 0x10 | (uint)pbVar20[2];
        iVar11 = *(int *)(iVar3 + 0x10);
        pbVar20 = pbVar19;
      } while (iVar8 < iVar11);
      if (0 < iVar11) {
        iVar8 = 0;
        if (iVar17 == 0x41535844) {
          do {
            pbVar19 = pbVar20 + 1;
            iVar8 = iVar8 + 1;
            puVar10 = puVar10 + 1;
            *puVar10 = *puVar10 | (uint)*pbVar20 << 0x18;
            pbVar20 = pbVar19;
          } while (iVar8 < *(int *)(iVar3 + 0x10));
        }
        else {
          do {
            if (iVar8 == 0) {
              puVar10 = puVar10 + 1;
              iVar8 = 1;
              if (iVar11 < 2) break;
            }
            puVar10 = puVar10 + 1;
            iVar8 = iVar8 + 1;
            *puVar10 = *puVar10 | 0xff000000;
            iVar11 = *(int *)(iVar3 + 0x10);
          } while (iVar8 < iVar11);
        }
      }
    }
    __s = *(void **)(iVar3 + 0x14);
    if ((uint)((int)(pcVar18 + (local_40 - (int)pbVar19)) * 8) < 0x7ffffff8) {
      uVar7 = (int)(pcVar18 + (local_40 - (int)pbVar19)) * 8 + 8;
    }
    else {
      uVar7 = 8;
      pbVar19 = (byte *)0x0;
    }
    if ((uVar4 != 0) && (uVar22 != 0)) {
      local_50 = 0;
      uVar13 = 0;
      do {
        iVar17 = 0;
        do {
          __n = uVar22 - iVar17;
          uVar12 = *(uint *)(pbVar19 + (uVar13 >> 3));
          uVar12 = (uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
                   uVar12 >> 0x18) << (uVar13 & 7);
          uVar21 = ((int)(uint)(byte)(&DAT_0045cc60)[uVar12 >> 0x18] >> 1) * -4 + 0xe + uVar13;
          uVar12 = uVar12 >> (((int)(uint)(byte)(&DAT_0045cc60)[uVar12 >> 0x18] >> 1) * 4 + 0x12U &
                             0xff);
          if (uVar7 <= uVar21) {
            uVar21 = uVar7;
          }
          if ((int)__n <= (int)uVar12) {
            uVar12 = __n;
          }
          uVar14 = *(uint *)(pbVar19 + (uVar21 >> 3));
          iVar17 = iVar17 + uVar12;
          uVar13 = uVar21 + 2;
          if (uVar7 <= uVar21 + 2) {
            uVar13 = uVar7;
          }
          uVar21 = ((uVar14 << 0x18 | (uVar14 >> 8 & 0xff) << 0x10 | (uVar14 >> 0x10 & 0xff) << 8 |
                    uVar14 >> 0x18) << (uVar21 & 7)) >> 0x1e;
          if (uVar12 == 0) {
            pvVar16 = (void *)((int)__s + __n);
            memset(__s,uVar21,__n);
            break;
          }
          pvVar16 = (void *)((int)__s + uVar12);
          memset(__s,uVar21,uVar12);
          __s = pvVar16;
        } while (iVar17 < (int)uVar22);
        if (((-uVar13 & 7) != 0) && (uVar13 = (-uVar13 & 7) + uVar13, uVar7 <= uVar13)) {
          uVar13 = uVar7;
        }
        local_50 = local_50 + 1;
        if (uVar4 == local_50) break;
        if ((int)(uVar4 + 1) >> 1 == local_50) {
          pvVar16 = *(void **)(**(int **)(param_2 + 0x10) + 0x14);
        }
        __s = (void *)((int)pvVar16 + uVar22);
      } while( true );
    }
    *param_3 = 1;
  }
  return local_40;
}
