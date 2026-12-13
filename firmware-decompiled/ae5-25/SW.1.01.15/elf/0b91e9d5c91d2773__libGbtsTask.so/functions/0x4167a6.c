// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_004167a6
// 地址：0x4167a6
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004167a6(int param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;

  bVar8 = 0;
  thunk_EXT_FUN_b403100a(param_1,0xb,0xff);
  uVar10 = 0;
  if (DAT_a9840015 != 0) {
    do {
      iVar5 = uVar10 * 6;
      if (*(short *)(iVar5 + -0x2973fffb) != 0) {
        uVar3 = (uint)(byte)(&DAT_d68c0001)[iVar5];
        if ((uVar3 <= (byte)(&DAT_d68c0002)[iVar5]) && (uVar3 < (byte)(&DAT_d68c0002)[iVar5] + 1)) {
          do {
            iVar7 = (uVar3 >> 3) + param_1;
            *(byte *)(iVar7 + 1) = *(byte *)(iVar7 + 1) & ~(byte)(1 << (uVar3 & 7));
            uVar3 = uVar3 + 1 & 0xff;
          } while (uVar3 < (byte)(&DAT_d68c0002)[iVar5] + 1);
        }
      }
      uVar10 = uVar10 + 1 & 0xff;
    } while (uVar10 < DAT_a9840015);
  }
  uVar10 = 0;
  cVar2 = 'O';
  do {
    if (((uint)*(byte *)(((int)uVar10 >> 3) + param_1 + 1) & 1 << (uVar10 & 7)) != 0) {
      bVar8 = bVar8 + 1;
    }
    uVar10 = uVar10 + 1;
    cVar2 = cVar2 + -1;
  } while (cVar2 != '\0');
  uVar10 = 0;
  do {
    if ((0x14 < bVar8) && (DAT_a984000f < *(char *)(uVar10 + 0x78800002))) {
      iVar5 = (uVar10 >> 3) + param_1;
      bVar1 = *(byte *)(iVar5 + 1);
      uVar3 = 1 << (uVar10 & 7);
      if ((bVar1 & uVar3) != 0) {
        *(byte *)(iVar5 + 1) = bVar1 & ~(byte)uVar3;
        bVar8 = bVar8 - 1;
        (&DAT_82880005)[uVar10] = (char)_DAT_d4e00013;
      }
    }
    uVar3 = 1 << (uVar10 & 7);
    if (((*(byte *)((uVar10 >> 3) + 0xa9a40002) & uVar3) == 0) &&
       (iVar5 = (uVar10 >> 3) + param_1, (*(byte *)(iVar5 + 1) & uVar3) != 0)) {
      if ((*(byte *)(uVar10 + 0x78800001) < _DAT_d4e0000f) || (bVar8 < 0x15)) {
        *(undefined1 *)(uVar10 + 0x78800001) = 0;
      }
      else {
        *(byte *)(uVar10 + 0x78800001) = *(byte *)(uVar10 + 0x78800001) - (char)_DAT_d4e0000f;
        bVar8 = bVar8 - 1;
        *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) & ~(byte)uVar3;
      }
    }
    uVar3 = uVar10 + 0x4c;
    uVar4 = uVar3 & 0xff;
    uVar9 = uVar10 + 3 & 0xff;
    if ((0x14 < bVar8) && (DAT_a984000f < *(char *)(uVar4 + 0x78800002))) {
      iVar5 = (uVar4 >> 3) + param_1;
      bVar1 = *(byte *)(iVar5 + 1);
      uVar6 = 1 << (uVar3 & 7);
      if ((bVar1 & uVar6) != 0) {
        bVar8 = bVar8 - 1;
        *(byte *)(iVar5 + 1) = bVar1 & ~(byte)uVar6;
        (&DAT_82880005)[uVar9] = (char)_DAT_d4e00013;
      }
    }
    uVar3 = 1 << (uVar3 & 7);
    if (((*(byte *)((uVar4 >> 3) + 0xa9a40002) & uVar3) == 0) &&
       (iVar5 = (uVar4 >> 3) + param_1, (*(byte *)(iVar5 + 1) & uVar3) != 0)) {
      if ((*(byte *)(uVar9 + 0x78800001) < _DAT_d4e0000f) || (bVar8 < 0x15)) {
        *(undefined1 *)(uVar9 + 0x78800001) = 0;
      }
      else {
        *(byte *)(uVar9 + 0x78800001) = *(byte *)(uVar9 + 0x78800001) - (char)_DAT_d4e0000f;
        bVar8 = bVar8 - 1;
        *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) & ~(byte)uVar3;
      }
    }
    uVar10 = uVar10 + 1 & 0xff;
  } while (uVar10 < 3);
  DAT_d4e2000e = bVar8;
  return;
}
