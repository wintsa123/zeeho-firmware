// 功能：内部函数：作为内部辅助例程执行数据处理；调用 av_pix_fmt_desc_get、FUN_0003b5e4、av_get_pix_fmt_name、av_log、FUN_00045904，使用字符串 "internal error %s -> %s converter "，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003e0c0
// 地址：0x3e0c0
// 组件：libswscale.so.3.1.101
// 反编译器：Ghidra 12.2

int FUN_0003e0c0(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5,int *param_6,
                int *param_7)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int extraout_r1;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  int iVar10;
  uint uVar11;
  ushort *puVar13;
  ushort *puVar12;
  ushort *puVar14;
  ushort *puVar15;
  int iVar16;
  ushort *puVar17;

  iVar6 = *(int *)(param_1 + 0x38);
  iVar10 = *(int *)(param_1 + 0x34);
  iVar1 = av_pix_fmt_desc_get(iVar6);
  iVar2 = av_pix_fmt_desc_get(*(undefined4 *)(param_1 + 0x34));
  iVar7 = *(int *)(param_1 + 0x40) + 7 >> 3;
  iVar16 = *(int *)(param_1 + 0x3c) + 7 >> 3;
  pcVar3 = (code *)FUN_0003b5e4(param_1);
  if (pcVar3 == (code *)0x0) {
    uVar4 = av_get_pix_fmt_name(iVar6);
    uVar5 = av_get_pix_fmt_name(iVar10);
    av_log(param_1,0x10,"internal error %s -> %s converter\n",uVar4,uVar5);
    return param_5;
  }
  puVar14 = (ushort *)*param_2;
  uVar11 = iVar10 - 0x1b;
  iVar10 = *param_6;
  if (iVar7 == 2) {
    bVar8 = *(byte *)(iVar1 + 7) & 1;
  }
  else {
    bVar8 = 0;
  }
  if (iVar16 == 2) {
    bVar9 = *(byte *)(iVar2 + 7) & 1;
  }
  else {
    bVar9 = 0;
  }
  if ((iVar6 - 0x1bU & 0xfffffffd) == 0) {
    if (3 < uVar11) {
      puVar14 = (ushort *)((int)puVar14 + 1);
    }
  }
  else if (((uVar11 & 0xfffffffd) == 0) && (3 < iVar6 - 0x1bU)) {
    if (0 < param_5) {
      iVar1 = param_4;
      do {
        iVar2 = *param_7 * iVar1;
        iVar1 = iVar1 + 1;
        *(undefined1 *)(iVar10 + iVar2) = 0xff;
      } while (param_5 + param_4 != iVar1);
    }
    iVar10 = iVar10 + 1;
  }
  iVar1 = *param_3;
  iVar2 = *param_7;
  if ((iVar1 < 1 || iVar7 * iVar2 != iVar16 * iVar1) ||
     (FUN_00045904(iVar1,iVar7), (bVar8 != 0 || extraout_r1 != 0) || bVar9 != 0)) {
    puVar15 = (ushort *)(param_4 * iVar2 + iVar10);
    if (0 < param_5) {
      iVar16 = 0;
      do {
        iVar1 = *(int *)(param_1 + 8);
        if (bVar8 == 0) {
          (*pcVar3)(puVar14,puVar15,iVar1 * iVar7);
        }
        else {
          iVar2 = *(int *)(param_1 + 0x8c8);
          if (0 < iVar1) {
            puVar17 = (ushort *)(iVar2 + -2);
            puVar12 = puVar14;
            do {
              puVar13 = puVar12 + 1;
              puVar17 = puVar17 + 1;
              *puVar17 = *puVar12 << 8 | *puVar12 >> 8;
              puVar12 = puVar13;
            } while (puVar14 + iVar1 != puVar13);
          }
          (*pcVar3)(iVar2,puVar15,iVar1 * iVar7);
        }
        if ((bVar9 != 0) && (iVar1 = *(int *)(param_1 + 8), 0 < iVar1)) {
          puVar17 = puVar15;
          do {
            puVar12 = puVar17 + 1;
            *puVar17 = *puVar17 << 8 | *puVar17 >> 8;
            puVar17 = puVar12;
          } while (puVar12 != puVar15 + iVar1);
        }
        iVar16 = iVar16 + 1;
        puVar15 = (ushort *)((int)puVar15 + *param_7);
        puVar14 = (ushort *)((int)puVar14 + *param_3);
      } while (param_5 != iVar16);
    }
  }
  else {
    (*pcVar3)(puVar14,param_4 * iVar2 + iVar10,
              iVar1 * (param_5 + -1) + *(int *)(param_1 + 8) * iVar7);
  }
  return param_5;
}
