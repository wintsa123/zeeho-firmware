// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_log、av_frame_free、memcpy、FUN_000399b0，使用字符串 "Buffer queue overflow, dropping. "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004432c
// 地址：0x4432c
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

int FUN_0004432c(int param_1,undefined4 param_2)

{
  byte bVar1;
  short sVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  void *__dest;
  int iVar7;
  size_t sVar8;
  void *__src;
  uint uVar9;
  undefined1 *puVar10;
  size_t sVar11;
  uint uVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  int *local_2c [2];

  iVar20 = *(int *)(param_1 + 8);
  puVar19 = *(undefined4 **)(iVar20 + 0x2c);
  if (*(int *)(*(int *)(iVar20 + 0x10) + 4) == param_1) {
    puVar15 = puVar19 + 0x44;
  }
  else {
    puVar15 = puVar19 + 3;
  }
  uVar12 = (uint)*(ushort *)((int)puVar15 + 0x102);
  if (uVar12 == 0x40) {
    av_log(iVar20,0x18,"Buffer queue overflow, dropping.\n");
    uVar4 = *(short *)((int)puVar15 + 0x102) - 1;
    *(ushort *)((int)puVar15 + 0x102) = uVar4;
    av_frame_free(puVar15 + ((uint)uVar4 + (uint)*(ushort *)(puVar15 + 0x40) & 0x3f));
    uVar12 = (uint)*(ushort *)((int)puVar15 + 0x102);
  }
  iVar13 = 0;
  *(short *)((int)puVar15 + 0x102) = (short)uVar12 + 1;
  puVar15[*(ushort *)(puVar15 + 0x40) + uVar12 & 0x3f] = param_2;
  do {
    if (*(short *)((int)puVar19 + 0x10e) == 0) {
      return iVar13;
    }
    uVar4 = *(ushort *)(puVar19 + 0x43);
    uVar12 = (uint)uVar4;
    if (puVar19[(uVar12 & 0x3f) + 3] == 0) {
      return iVar13;
    }
    sVar2 = *(short *)((int)puVar19 + 0x212);
    if (sVar2 == 0) {
      return iVar13;
    }
    uVar3 = *(ushort *)(puVar19 + 0x84);
    uVar9 = (uint)uVar3;
    if (puVar19[(uVar9 & 0x3f) + 0x44] == 0) {
      return iVar13;
    }
    piVar14 = (int *)puVar19[uVar12 + 3];
    *(short *)((int)puVar19 + 0x10e) = *(short *)((int)puVar19 + 0x10e) + -1;
    puVar19[uVar12 + 3] = 0;
    *(ushort *)(puVar19 + 0x43) = uVar4 + 1 & 0x3f;
    piVar17 = (int *)puVar19[uVar9 + 0x44];
    *(short *)((int)puVar19 + 0x212) = sVar2 + -1;
    puVar19[uVar9 + 0x44] = 0;
    iVar18 = *(int *)(iVar20 + 0x2c);
    iVar13 = piVar14[0x12];
    iVar16 = *(int *)(iVar18 + 4);
    *(ushort *)(puVar19 + 0x84) = uVar3 + 1 & 0x3f;
    *puVar19 = 0;
    local_2c[0] = piVar17;
    if (iVar16 == 0) {
      sVar11 = piVar17[8];
      sVar8 = piVar14[0xb];
      if (0 < iVar13) {
        __n = sVar8;
        if ((int)sVar11 <= (int)sVar8) {
          __n = sVar11;
        }
        iVar16 = 0;
        iVar18 = 0;
        iVar21 = 0;
        do {
          iVar5 = iVar21 + 1;
          if (piVar17[0x12] <= iVar21) break;
          __dest = (void *)(piVar14[3] + iVar18);
          __src = (void *)(*piVar17 + iVar16);
          iVar18 = iVar18 + sVar8;
          iVar16 = iVar16 + sVar11;
          memcpy(__dest,__src,__n);
          iVar21 = iVar5;
        } while (iVar13 != iVar5);
      }
    }
    else if (0 < iVar13) {
      iVar21 = piVar14[0x11];
      iVar16 = 0;
      do {
        bVar1 = *(byte *)(iVar18 + 0xb);
        iVar7 = piVar14[8];
        iVar5 = *piVar14;
        if (0 < iVar21) {
          iVar6 = 0;
          puVar10 = (undefined1 *)(piVar17[8] * iVar16 + -1 + *piVar17);
          do {
            puVar10 = puVar10 + 1;
            *(undefined1 *)(iVar7 * iVar16 + (uint)bVar1 + iVar5 + iVar6 * 4) = *puVar10;
            iVar6 = iVar6 + 1;
            iVar21 = piVar14[0x11];
          } while (iVar6 < iVar21);
        }
        iVar16 = iVar16 + 1;
      } while (iVar13 != iVar16);
    }
    iVar13 = FUN_000399b0(**(undefined4 **)(iVar20 + 0x20),piVar14);
    av_frame_free(local_2c);
    if (iVar13 < 0) {
      return iVar13;
    }
  } while( true );
}
