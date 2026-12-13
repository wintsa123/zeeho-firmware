// 功能：功能未能确认；函数体调用了 FUN_08027d70、FUN_0801fe66。
// 名称：FUN_08027fec
// 地址：0x8027fec
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08027fec(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  short asStack_1c [2];

  if (DAT_200058ec != '\x01') {
    return;
  }
  if (DAT_20005b74 == '\0') {
    DAT_20005b74 = '\x01';
    uVar6 = 0;
    do {
      uVar6 = uVar6 + 1 & 0xff;
    } while ((&DAT_08053480)[uVar6 * 3] != -1);
    if ((uVar6 * 3 != 0) && (FUN_08027d70(&DAT_080534ec,&DAT_08053480), DAT_200058ec != '\x01')) {
      return;
    }
  }
  psVar5 = (short *)&DAT_200057f0;
  do {
    if (*psVar5 == 1) {
      asStack_1c[0] = psVar5[1];
      iVar3 = *(int *)(psVar5 + 4);
      *(uint *)(psVar5 + 4) = iVar3 + 1U;
      if (((*(uint *)(psVar5 + 2) / 5 <= iVar3 + 1U) &&
          (iVar3 = FUN_0801fe66(0x200058e0,asStack_1c), iVar3 == 0)) &&
         (iVar3 = FUN_0801fdb2(0x200058e0,asStack_1c), iVar3 == 0)) {
        psVar5[4] = 0;
        psVar5[5] = 0;
      }
    }
    psVar5 = psVar5 + 6;
  } while (psVar5 != (short *)0x200058e0);
  iVar3 = FUN_0801fde0(0x200058e0);
  if (iVar3 != 0) {
    asStack_1c[0] = 0x100;
    FUN_0802a958(0x45010100,asStack_1c,0,0);
  }
  asStack_1c[0] = 0x43;
  iVar4 = (int)DAT_20005b72;
  iVar3 = (int)DAT_20000205;
  if (iVar4 != iVar3) {
    bVar2 = false;
    bVar1 = bVar2;
    while ((&DAT_08053384)[iVar4 * 3] != -1) {
      iVar4 = (int)(char)((char)iVar4 + '\x01');
      bVar2 = true;
      if (iVar3 != 0) {
        bVar2 = true;
        iVar3 = 0;
        bVar1 = bVar2;
      }
    }
    if (bVar1) {
      DAT_20000205 = (char)iVar3;
    }
    if (bVar2) {
      DAT_20005b72 = (char)iVar4;
    }
    if ((iVar4 != 0) && (_DAT_20005b70 = _DAT_20005b70 + 1, 0 < iVar4)) {
      uVar6 = 0;
      do {
        if ((&DAT_0805338c)[uVar6 * 3] == (uint)_DAT_20005b70 * 5) {
          DAT_20000205 = DAT_20000205 + '\x01';
          iVar3 = FUN_0802a370(&DAT_080534ec,(&DAT_08053384)[uVar6 * 3],(&DAT_08053388)[uVar6 * 3],
                               asStack_1c);
          if (((iVar3 == 0) && (iVar3 = FUN_0801fe66(0x200058e0,asStack_1c), iVar3 == 0)) &&
             (iVar3 = FUN_0801fdb2(0x200058e0,asStack_1c), iVar3 != 0)) {
            FUN_080206f0(1,"CFCP_VHAL",
                         "E:/VigoSVN/2R/CFMOTO/AE4I/source_code/branches/cym/CF_AE5IMA12261-2607OTA/CODE/Application/src/middleware/cfcp/vhal/CFCP_VHal.c"
                         ,0x138,"Add OneShotTable Item, Queue Overflow.");
          }
        }
        uVar6 = uVar6 + 1 & 0xff;
      } while ((int)uVar6 < (int)DAT_20005b72);
    }
  }
  return;
}
