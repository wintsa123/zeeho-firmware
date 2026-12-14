// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00088f40、memmove，操作全局量 DAT_004011e8、DAT_00401208，根据条件分支处理，包含循环遍历。
// 名称：FUN_000890f4
// 地址：0x890f4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000890f4(int param_1,int param_2)

{
  undefined1 uVar1;
  short sVar2;
  int iVar3;
  int *__src;
  int iVar4;
  int *__dest;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  int *local_40;
  int *local_3c;
  int local_34;

  local_3c = *(int **)(param_1 + 0x974);
  local_40 = *(int **)(param_1 + 0x970);
  if (local_3c == (int *)0x0) {
    iVar8 = 0;
    iVar10 = param_1 + 0x9a8;
    do {
      iVar7 = *(int *)(param_1 + 0x28) * 3;
      iVar3 = iVar7 + iVar8;
      iVar7 = iVar7 + iVar8;
      iVar8 = iVar8 + 1;
      if (*(short *)(&DAT_004011e8 + iVar3 * 2) == 0) break;
      FUN_00088f40(param_1 + 0x10,*(undefined4 *)(param_1 + 0x20),iVar10,local_40,param_2,
                   *(short *)(&DAT_004011e8 + iVar3 * 2),(&DAT_00401208)[iVar7]);
      iVar10 = iVar10 + 0x28;
    } while (iVar8 != 3);
  }
  else {
    iVar10 = param_1 + 0x9a8;
    iVar8 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x28) * 3;
      iVar3 = iVar7 + iVar8;
      iVar7 = iVar7 + iVar8;
      iVar8 = iVar8 + 1;
      sVar2 = *(short *)(&DAT_004011e8 + iVar3 * 2);
      if (sVar2 == 0) break;
      uVar1 = (&DAT_00401208)[iVar7];
      FUN_00088f40(param_1 + 0x10,*(undefined4 *)(param_1 + 0x20),iVar10,local_40,param_2,sVar2,
                   uVar1);
      iVar7 = iVar10 + 0x14;
      iVar10 = iVar10 + 0x28;
      FUN_00088f40(param_1 + 0x10,*(undefined4 *)(param_1 + 0x20),iVar7,local_3c,param_2,sVar2,uVar1
                  );
    } while (iVar8 != 3);
  }
  if (param_2 != 0) {
    __dest = (int *)(param_1 + 0x9c);
    __src = *(int **)(param_1 + 0x38);
    local_34 = param_2 + -1;
    do {
      while( true ) {
        iVar7 = *(int *)(param_1 + 0x3c);
        iVar10 = iVar7 - __src[0x31];
        iVar8 = *local_40;
        __src[0x31] = iVar10;
        __src[0x12] = -(uint)(0 < iVar7) - (iVar7 >> 0x1f);
        piVar5 = local_40;
        if (iVar10 < 1) {
          piVar5 = (int *)0x0;
        }
        __src[0x32] = iVar7;
        if (0 < iVar10) {
          piVar5 = (int *)0x1;
        }
        __src[0x11] = -(int)piVar5 - (iVar10 >> 0x1f);
        iVar13 = *(int *)(param_1 + 0x54);
        iVar9 = *(int *)(param_1 + 0x58);
        iVar12 = *(int *)(param_1 + 0x5c);
        iVar6 = -(uint)(0 < iVar8) - (iVar8 >> 0x1f);
        iVar3 = *(int *)(param_1 + 0x48) - (*(int *)(param_1 + 0x4c) * 0x1f >> 5);
        iVar11 = *(int *)(param_1 + 0x60);
        iVar4 = iVar3 - __src[0x29];
        __src[0x29] = iVar4;
        __src[0x2a] = iVar3;
        __src[9] = -(uint)(0 < iVar4) - (iVar4 >> 0x1f);
        __src[10] = -(uint)(0 < iVar3) - (iVar3 >> 0x1f);
        iVar3 = __src[0x2f];
        iVar4 = __src[0x30];
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x48);
        iVar8 = iVar8 + (iVar11 * iVar3 + iVar12 * iVar4 + iVar13 * iVar7 + iVar9 * iVar10 +
                         (__src[0x26] * *(int *)(param_1 + 0x84) +
                          __src[0x27] * *(int *)(param_1 + 0x80) +
                          __src[0x28] * *(int *)(param_1 + 0x7c) +
                          __src[0x2a] * *(int *)(param_1 + 0x74) +
                          __src[0x29] * *(int *)(param_1 + 0x78) >> 1) >> 10);
        *(int *)(param_1 + 0x3c) = iVar8;
        iVar8 = iVar8 + (*(int *)(param_1 + 0x44) * 0x1f >> 5);
        *(int *)(param_1 + 0x44) = iVar8;
        *(int *)(param_1 + 0x54) = __src[0x12] * iVar6 + *(int *)(param_1 + 0x54);
        *(int *)(param_1 + 0x58) = __src[0x11] * iVar6 + *(int *)(param_1 + 0x58);
        *(int *)(param_1 + 0x5c) = __src[0x10] * iVar6 + *(int *)(param_1 + 0x5c);
        *(int *)(param_1 + 0x60) = __src[0xf] * iVar6 + *(int *)(param_1 + 0x60);
        *(int *)(param_1 + 0x74) = __src[10] * iVar6 + *(int *)(param_1 + 0x74);
        *(int *)(param_1 + 0x78) = __src[9] * iVar6 + *(int *)(param_1 + 0x78);
        *(int *)(param_1 + 0x7c) = __src[8] * iVar6 + *(int *)(param_1 + 0x7c);
        *(int *)(param_1 + 0x80) = __src[7] * iVar6 + *(int *)(param_1 + 0x80);
        iVar10 = __src[6];
        *(int *)(param_1 + 0x84) = iVar10 * iVar6 + *(int *)(param_1 + 0x84);
        *local_40 = iVar8;
        iVar3 = *(int *)(param_1 + 0x40);
        iVar7 = iVar3 - __src[0x21];
        iVar8 = *local_3c;
        __src[0x21] = iVar7;
        __src[0x22] = iVar3;
        if (iVar7 < 1) {
          iVar10 = 0;
        }
        __src[0xe] = -(uint)(0 < iVar3) - (iVar3 >> 0x1f);
        if (0 < iVar7) {
          iVar10 = 1;
        }
        __src[0xd] = -iVar10 - (iVar7 >> 0x1f);
        iVar10 = iVar8;
        if (iVar8 < 1) {
          iVar10 = 0;
        }
        if (0 < iVar8) {
          iVar10 = 1;
        }
        iVar9 = *(int *)(param_1 + 0x68);
        iVar12 = *(int *)(param_1 + 0x6c);
        iVar4 = -iVar10 - (iVar8 >> 0x1f);
        iVar6 = *(int *)(param_1 + 0x44) - (*(int *)(param_1 + 0x50) * 0x1f >> 5);
        iVar13 = *(int *)(param_1 + 100);
        iVar10 = iVar6 - __src[0x19];
        iVar11 = *(int *)(param_1 + 0x70);
        __src[0x19] = iVar10;
        __src[0x1a] = iVar6;
        __src[4] = -(uint)(0 < iVar10) - (iVar10 >> 0x1f);
        __src[5] = -(uint)(0 < iVar6) - (iVar6 >> 0x1f);
        iVar10 = __src[0x1f];
        iVar6 = __src[0x20];
        *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_1 + 0x44);
        iVar8 = iVar8 + (iVar11 * iVar10 + iVar12 * iVar6 + iVar13 * iVar3 + iVar9 * iVar7 +
                         (__src[0x16] * *(int *)(param_1 + 0x98) +
                          __src[0x17] * *(int *)(param_1 + 0x94) +
                          __src[0x18] * *(int *)(param_1 + 0x90) +
                          __src[0x1a] * *(int *)(param_1 + 0x88) +
                          __src[0x19] * *(int *)(param_1 + 0x8c) >> 1) >> 10);
        *(int *)(param_1 + 0x40) = iVar8;
        iVar8 = iVar8 + (*(int *)(param_1 + 0x48) * 0x1f >> 5);
        *(int *)(param_1 + 0x48) = iVar8;
        *(int *)(param_1 + 100) = __src[0xe] * iVar4 + *(int *)(param_1 + 100);
        *(int *)(param_1 + 0x68) = __src[0xd] * iVar4 + *(int *)(param_1 + 0x68);
        *(int *)(param_1 + 0x6c) = __src[0xc] * iVar4 + *(int *)(param_1 + 0x6c);
        *(int *)(param_1 + 0x70) = __src[0xb] * iVar4 + *(int *)(param_1 + 0x70);
        *(int *)(param_1 + 0x88) = __src[5] * iVar4 + *(int *)(param_1 + 0x88);
        *(int *)(param_1 + 0x8c) = __src[4] * iVar4 + *(int *)(param_1 + 0x8c);
        *(int *)(param_1 + 0x90) = __src[3] * iVar4 + *(int *)(param_1 + 0x90);
        *(int *)(param_1 + 0x94) = __src[2] * iVar4 + *(int *)(param_1 + 0x94);
        __src = __src + 1;
        *(int *)(param_1 + 0x98) = *__src * iVar4 + *(int *)(param_1 + 0x98);
        *local_3c = iVar8;
        *(int **)(param_1 + 0x38) = __src;
        if (__src != (int *)(param_1 + 0x89c)) break;
        memmove(__dest,__src,200);
        *(int **)(param_1 + 0x38) = __dest;
        if (local_34 == 0) {
          return;
        }
        __src = __dest;
        local_40 = local_40 + 1;
        local_3c = local_3c + 1;
        local_34 = local_34 + -1;
      }
      bVar14 = local_34 != 0;
      local_40 = local_40 + 1;
      local_3c = local_3c + 1;
      local_34 = local_34 + -1;
    } while (bVar14);
  }
  return;
}
