// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、ft_mem_realloc、FUN_0002174c、memcpy、FUN_0002146c，操作全局量 LAB_00025330、LAB_0002557a，根据条件分支处理，包含循环遍历。
// 名称：FUN_000252f0
// 地址：0x252f0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_000252f0(int *param_1,int *param_2,int param_3,uint param_4,byte param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  longlong lVar3;
  short sVar4;
  uint uVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 *puVar11;
  code *pcVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  short *psVar19;
  int iVar20;
  bool bVar21;
  uint local_30;
  uint local_2c [2];

  iVar16 = *(int *)(param_3 + 4);
  iVar17 = *(int *)(iVar16 + 0x68);
  memset(param_1,0,0xd0);
  uVar14 = param_4;
  if (((param_5 ^ 1) & ((param_4 ^ 2) & 3) >> 1) == 0) goto LAB_00025330;
  uVar5 = param_4 & 0x80;
  if (*(char *)((int)param_2 + 0x12d) == '\0') {
    if ((char)param_2[0x4b] == '\0') {
      iVar10 = *param_2;
      iVar18 = *(int *)(iVar10 + 100);
      *(undefined2 *)(param_2 + 0x4b) = 1;
      uVar1 = *(ushort *)(iVar10 + 0x118);
      iVar15 = *(int *)(iVar10 + 0x284);
      param_2[0x21] = (uint)*(ushort *)(iVar10 + 0x11a);
      param_2[0x1d] = 0;
      param_2[0x3c] = iVar15;
      param_2[0x20] = 0;
      param_2[0x23] = 0;
      param_2[0x24] = 0;
      uVar2 = *(undefined2 *)(iVar10 + 0x116);
      *(undefined1 *)((int)param_2 + 0x6d) = 0;
      *(undefined1 *)((int)param_2 + 0x6e) = 0;
      param_2[0x17] = 0;
      param_2[0x18] = 0;
      param_2[0x19] = 0;
      param_2[0x1a] = 0;
      param_2[0x1e] = (uint)uVar1;
      *(undefined2 *)(param_2 + 0x3e) = uVar2;
      iVar15 = ft_mem_realloc(iVar18,0x18,0,(uint)uVar1,0,&local_30);
      param_2[0x1f] = iVar15;
      if (local_30 == 0) {
        iVar15 = ft_mem_realloc(iVar18,0x18,0,param_2[0x21],0,&local_30);
        param_2[0x22] = iVar15;
        if (local_30 != 0) goto LAB_0002557a;
        iVar15 = ft_mem_realloc(iVar18,4,0,param_2[0x3c],0,&local_30);
        param_2[0x3d] = iVar15;
        if (local_30 != 0) goto LAB_0002557a;
        iVar15 = ft_mem_realloc(iVar18,4,0,(short)param_2[0x3e],0,&local_30);
        param_2[0x3f] = iVar15;
        if (local_30 != 0) goto LAB_0002557a;
        sVar4 = *(short *)(iVar10 + 0x114) + 4;
        param_2[0x41] = 0;
        param_2[0x42] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        param_2[0x43] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        param_2[0x44] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        param_2[0x45] = 0;
        param_2[0x46] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        param_2[0x47] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        param_2[0x48] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        param_2[0x40] = iVar18;
        iVar15 = ft_mem_realloc(iVar18,8,0,sVar4,0,local_2c);
        param_2[0x43] = iVar15;
        if (local_2c[0] == 0) {
          iVar15 = ft_mem_realloc(iVar18,8,0,sVar4,0,local_2c);
          param_2[0x44] = iVar15;
          if (local_2c[0] != 0) goto LAB_0002563e;
          iVar15 = ft_mem_realloc(iVar18,8,0,sVar4,0,local_2c);
          param_2[0x45] = iVar15;
          if (local_2c[0] != 0) goto LAB_0002563e;
          iVar15 = ft_mem_realloc(iVar18,1,0,sVar4,0,local_2c);
          param_2[0x46] = iVar15;
          if (local_2c[0] != 0) goto LAB_0002563e;
          iVar15 = ft_mem_realloc(iVar18,2,0,0,0,local_2c);
          param_2[0x47] = iVar15;
          if (local_2c[0] != 0) goto LAB_0002563e;
          *(undefined2 *)((int)param_2 + 0x106) = 0;
          local_30 = local_2c[0];
          *(short *)(param_2 + 0x41) = sVar4;
        }
        else {
LAB_0002563e:
          FUN_0002174c(param_2 + 0x40);
          local_30 = local_2c[0];
          if (local_2c[0] != 0) goto LAB_0002557a;
        }
        *(short *)(param_2 + 0x42) = sVar4;
        memcpy(param_2 + 0x2b,tt_default_graphics_state,0x44);
        pcVar12 = *(code **)(*(int *)(*(int *)(iVar10 + 0x60) + 4) + 0xac);
        if (pcVar12 == (code *)0x0) {
          pcVar12 = TT_RunIns;
        }
        *(code **)(iVar10 + 0x28c) = pcVar12;
        iVar15 = *param_2;
        if ((char)param_2[0x49] == '\0') {
          iVar10 = *(int *)(*(int *)(iVar15 + 0x60) + 0x1c);
        }
        else {
          iVar10 = param_2[0x4a];
        }
        if (iVar10 == 0) {
          uVar8 = 0x99;
LAB_00025700:
          local_30 = uVar8;
          goto LAB_0002557a;
        }
        FUN_0002146c(iVar10,iVar15,param_2);
        *(char *)(iVar10 + 0x231) = (char)uVar5;
        *(undefined1 *)(iVar10 + 0x1e8) = 0;
        uVar7 = *(undefined4 *)(iVar15 + 0x278);
        iVar18 = *(int *)(iVar15 + 0x274);
        *(undefined4 *)(iVar10 + 0x1dc) = 0x40;
        *(undefined4 *)(iVar10 + 0x1ac) = 0;
        *(undefined4 *)(iVar10 + 0x10) = 0;
        *(undefined4 *)(iVar10 + 0x1e0) = 0;
        *(undefined4 *)(iVar10 + 0x1e4) = 0;
        *(undefined4 *)(iVar10 + 0xd8) = 0;
        *(undefined4 *)(iVar10 + 0xdc) = 0;
        *(undefined4 *)(iVar10 + 0xe0) = 0;
        *(undefined2 *)(iVar10 + 0xfc) = 0;
        *(undefined4 *)(iVar10 + 0x104) = 0;
        *(undefined4 *)(iVar10 + 0x1bc) = uVar7;
        *(int *)(iVar10 + 0x1c0) = iVar18;
        *(undefined4 *)(iVar10 + 0x1c4) = 0;
        *(undefined4 *)(iVar10 + 0x1c8) = 0;
        *(undefined4 *)(iVar10 + 0x1cc) = 0;
        *(undefined4 *)(iVar10 + 0x1d0) = 0;
        *(undefined4 *)(iVar10 + 0x234) = 0x4000;
        *(undefined4 *)(iVar10 + 0x100) = 0x10000;
        if (iVar18 != 0) {
          *(undefined4 *)(iVar10 + 0x164) = uVar7;
          *(undefined4 *)(iVar10 + 0x168) = 0;
          *(int *)(iVar10 + 0x16c) = iVar18;
          pcVar12 = *(code **)(iVar15 + 0x28c);
          *(undefined4 *)(iVar10 + 0x160) = 1;
          uVar8 = (*pcVar12)(iVar10);
          if (uVar8 != 0) goto LAB_00025700;
        }
        iVar15 = *(int *)(iVar10 + 0x1a4);
        iVar13 = *(int *)(iVar10 + 0x18c);
        iVar20 = *(int *)(iVar10 + 0x1a8);
        param_2[0x20] = *(int *)(iVar10 + 0x198);
        iVar18 = *(int *)(iVar10 + 0x1c0);
        param_2[0x23] = iVar15;
        iVar15 = *(int *)(iVar10 + 0x1bc);
        param_2[0x1d] = iVar13;
        param_2[0x24] = iVar20;
        param_2[0x25] = iVar15;
        param_2[0x26] = iVar18;
        iVar15 = *(int *)(iVar10 + 0x1c8);
        param_2[0x27] = *(int *)(iVar10 + 0x1c4);
        param_2[0x28] = iVar15;
        iVar15 = *(int *)(iVar10 + 0x1d0);
        param_2[0x29] = *(int *)(iVar10 + 0x1cc);
        param_2[0x2a] = iVar15;
      }
      else {
LAB_0002557a:
        FUN_00021790(param_2);
        if (local_30 != 0) {
          return local_30;
        }
      }
      if (*(char *)((int)param_2 + 0x12d) != '\0') goto LAB_0002539a;
    }
    if (param_2[0x3c] != 0) {
      uVar8 = 0;
      puVar6 = (uint *)(param_2[0x3d] + -4);
      psVar19 = (short *)(*(int *)(*param_2 + 0x288) + -2);
      do {
        psVar19 = psVar19 + 1;
        lVar3 = (longlong)param_2[0x16] * (longlong)(int)*psVar19 +
                (ulonglong)
                ((int)((longlong)param_2[0x16] * (longlong)(int)*psVar19 >> 0x3f) + 0x8000);
        puVar6 = puVar6 + 1;
        *puVar6 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)param_2[0x3c]);
    }
    uVar1 = *(ushort *)(param_2 + 0x42);
    if (uVar1 != 0) {
      iVar10 = param_2[0x43];
      uVar8 = 0;
      iVar15 = param_2[0x44];
      do {
        *(undefined4 *)(iVar10 + uVar8 * 8) = 0;
        *(undefined4 *)(iVar10 + 4 + uVar8 * 8) = 0;
        *(undefined4 *)(iVar15 + uVar8 * 8) = 0;
        *(undefined4 *)(iVar15 + 4 + uVar8 * 8) = 0;
        uVar8 = uVar8 + 1;
      } while (uVar8 != uVar1);
    }
    if (*(ushort *)(param_2 + 0x3e) != 0) {
      puVar11 = (undefined4 *)(param_2[0x3f] + -4);
      puVar9 = puVar11 + *(ushort *)(param_2 + 0x3e);
      do {
        puVar11 = puVar11 + 1;
        *puVar11 = 0;
      } while (puVar9 != puVar11);
    }
    memcpy(param_2 + 0x2b,tt_default_graphics_state,0x44);
    uVar8 = FUN_00021660(param_2,uVar5);
    if (uVar8 != 0) {
      return uVar8;
    }
    *(undefined1 *)((int)param_2 + 0x12d) = 1;
  }
LAB_0002539a:
  if ((char)param_2[0x49] == '\0') {
    iVar15 = *(int *)(*(int *)(iVar16 + 0x60) + 0x1c);
  }
  else {
    iVar15 = param_2[0x4a];
  }
  if (iVar15 == 0) {
    return 0x99;
  }
  bVar21 = (param_4 & 0xfffff) >> 0x10 != 2;
  FUN_0002146c(iVar15,iVar16,param_2);
  if ((bool)*(char *)(iVar15 + 0x25c) != bVar21) {
    *(bool *)(iVar15 + 0x25c) = bVar21;
    if (param_2[0x3c] != 0) {
      uVar8 = 0;
      psVar19 = (short *)(*(int *)(iVar16 + 0x288) + -2);
      puVar6 = (uint *)(param_2[0x3d] + -4);
      do {
        psVar19 = psVar19 + 1;
        lVar3 = (longlong)param_2[0x16] * (longlong)(int)*psVar19 +
                (ulonglong)
                ((int)((longlong)param_2[0x16] * (longlong)(int)*psVar19 >> 0x3f) + 0x8000);
        puVar6 = puVar6 + 1;
        *puVar6 = (uint)lVar3 >> 0x10 | (int)((ulonglong)lVar3 >> 0x20) * 0x10000;
        uVar8 = uVar8 + 1;
      } while (uVar8 < (uint)param_2[0x3c]);
    }
    FUN_00021660(param_2,uVar5);
  }
  if ((int)((uint)*(byte *)(iVar15 + 0x150) << 0x1f) < 0) {
    uVar14 = param_4 | 2;
  }
  if ((int)((uint)*(byte *)(iVar15 + 0x150) << 0x1e) < 0) {
    memcpy((void *)(iVar15 + 0x11c),tt_default_graphics_state,0x44);
  }
  iVar10 = *(int *)(iVar15 + 0x188);
  *(byte *)(iVar15 + 0x231) = (byte)param_4 & 0x80;
  param_1[0x28] = iVar15;
  param_1[0x29] = iVar10;
LAB_00025330:
  if ((*(int *)(*(int *)(iVar16 + 0x80) + 0x30) == 0) &&
     (uVar5 = (**(code **)(iVar16 + 0x1fc))(iVar16,0x676c7966,iVar17), (uVar5 & 0xff) != 0x8e)) {
    if (uVar5 != 0) {
      return uVar5;
    }
    iVar15 = FT_Stream_Pos(iVar17);
    param_1[0x15] = iVar15;
  }
  else {
    param_1[0x15] = 0;
  }
  if (((param_5 ^ 1) & 1) != 0) {
    iVar15 = **(int **)(param_3 + 0x9c);
    FT_GlyphLoader_Rewind(iVar15);
    param_1[3] = iVar15;
  }
  param_1[4] = uVar14;
  *param_1 = iVar16;
  param_1[1] = (int)param_2;
  param_1[2] = param_3;
  param_1[6] = iVar17;
  return 0;
}
