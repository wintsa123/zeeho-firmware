// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、qsort、VectorSignedToFloat、NAN，操作全局量 DAT_000403f2、DAT_00040352，根据条件分支处理，包含循环遍历。
// 名称：FUN_00068094
// 地址：0x68094
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00068094(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *__dest;
  int iVar11;
  int iVar12;
  int *piVar13;
  ushort *puVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  ushort local_40;
  ushort local_3e [4];
  short local_36;
  short local_34;

  if (*(int *)(param_1 + 0x18) == 0) {
    *(undefined2 *)(&DAT_000403f2 + param_1) = *(undefined2 *)(&DAT_00040352 + param_1);
    uVar2 = *(undefined2 *)(param_1 + (*(int *)(&DAT_000402e0 + param_1) + 0x201a8) * 2 + 2);
    *(undefined4 *)(&DAT_000402ec + param_1) = 1;
    *(undefined2 *)(&DAT_000403f4 + param_1) = uVar2;
    return;
  }
  __dest = (ushort *)(&DAT_000403f2 + param_1);
  uVar6 = *(uint *)(&DAT_00040430 + param_1);
  uVar4 = (ushort)*(undefined4 *)(param_1 + 0x44);
  fVar17 = *(float *)(&DAT_003eb01c + *(int *)(param_1 + 0x18) * 4);
  if (((((uVar6 != 0) && (local_3e[0] = (byte)(&DAT_00040434)[param_1] + uVar4, 1 < uVar6)) &&
       (local_3e[1] = local_3e[0] + (byte)(&DAT_00040435)[param_1], uVar6 != 2)) &&
      ((local_3e[2] = local_3e[1] + (byte)(&DAT_00040436)[param_1], uVar6 != 3 &&
       (local_3e[3] = local_3e[2] + (byte)(&DAT_00040437)[param_1], uVar6 != 4)))) &&
     (local_36 = local_3e[3] + (byte)(&LAB_00040438)[param_1], uVar6 != 5)) {
    local_34 = local_36 + (ushort)(byte)(&LAB_00040438_1)[param_1];
  }
  iVar12 = *(int *)(&DAT_000402e0 + param_1);
  local_40 = uVar4;
  memcpy(__dest,&DAT_00040352 + param_1,(iVar12 + 1) * 2);
  uVar6 = *(uint *)(&DAT_00040430 + param_1);
  if (1 < uVar6) {
    memcpy(__dest + iVar12 + 1,local_3e,(uVar6 - 1) * 2);
    uVar6 = *(uint *)(&DAT_00040430 + param_1);
    iVar12 = *(int *)(&DAT_000402e0 + param_1);
  }
  qsort(__dest,uVar6 + iVar12,2,(__compar_fn_t)&LAB_00067768_1);
  iVar11 = *(int *)(&DAT_00040430 + param_1);
  iVar12 = *(int *)(&DAT_000402e0 + param_1) + iVar11 + -1;
  *(int *)(&DAT_000402ec + param_1) = iVar12;
  if (__dest < __dest + iVar12) {
    piVar13 = (int *)(&DAT_000402ec + param_1);
    puVar9 = (ushort *)(&DAT_000403f4 + param_1);
    uVar6 = (uint)*(ushort *)(&DAT_000403f2 + param_1);
    puVar14 = __dest;
    do {
      while( true ) {
        uVar3 = *puVar9;
        uVar7 = (uint)uVar3;
        fVar16 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar15 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        uVar1 = in_fpscr & 0xfffffff | (uint)(fVar15 < fVar16 * fVar17) << 0x1f;
        in_fpscr = uVar1 | (uint)(NAN(fVar15) || NAN(fVar16 * fVar17)) << 0x1c;
        if ((byte)(uVar1 >> 0x1f) != ((byte)(in_fpscr >> 0x1c) & 1)) break;
LAB_000681b8:
        iVar12 = *piVar13;
        puVar14 = puVar14 + 1;
        *puVar14 = uVar3;
        puVar9 = puVar9 + 1;
        uVar6 = uVar7;
        if (__dest + iVar12 <= puVar14) {
          return;
        }
      }
      if ((uVar7 != uVar6) && (-1 < iVar11)) {
        iVar8 = 0;
        puVar10 = &local_40;
        uVar5 = uVar4;
        while (iVar8 = iVar8 + 1, uVar3 != uVar5) {
          if (iVar11 < iVar8) goto LAB_00068188;
          puVar10 = puVar10 + 1;
          uVar5 = *puVar10;
        }
        iVar8 = 0;
        puVar10 = &local_40;
        uVar5 = uVar4;
        while (iVar8 = iVar8 + 1, (ushort)uVar6 != uVar5) {
          if (iVar11 < iVar8) {
            *puVar14 = uVar3;
            *piVar13 = iVar12 + -1;
            goto LAB_0006818e;
          }
          puVar10 = puVar10 + 1;
          uVar5 = *puVar10;
        }
        goto LAB_000681b8;
      }
LAB_00068188:
      *piVar13 = iVar12 + -1;
      uVar7 = uVar6;
LAB_0006818e:
      iVar12 = iVar12 + -1;
      puVar9 = puVar9 + 1;
      uVar6 = uVar7;
    } while (puVar14 < __dest + iVar12);
  }
  return;
}
