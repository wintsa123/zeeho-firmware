// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00105288
// 地址：0x105288
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00105288(int param_1)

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
  thunk_EXT_FUN_100b84fc(param_1,0xb,0xff);
  uVar10 = 0;
  do {
    iVar5 = uVar10 * 6;
    if (*(short *)(iVar5 + 0x1d690) != 0) {
      uVar3 = (uint)*(byte *)(iVar5 + 0x1d68c);
      if ((uVar3 <= *(byte *)(iVar5 + 0x1d68d)) && (uVar3 < *(byte *)(iVar5 + 0x1d68d) + 1)) {
        do {
          iVar7 = (uVar3 >> 3) + param_1;
          *(byte *)(iVar7 + 1) = *(byte *)(iVar7 + 1) & ~(byte)(1 << (uVar3 & 7));
          uVar3 = uVar3 + 1 & 0xff;
        } while (uVar3 < *(byte *)(iVar5 + 0x1d68d) + 1);
      }
    }
    uVar10 = uVar10 + 1 & 0xff;
  } while (uVar10 < 0xdc);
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
    if ((0x14 < bVar8) && ('\x05' < *(char *)(uVar10 + 0x1d4e1))) {
      iVar5 = (uVar10 >> 3) + param_1;
      bVar1 = *(byte *)(iVar5 + 1);
      uVar3 = 1 << (uVar10 & 7);
      if ((bVar1 & uVar3) != 0) {
        *(byte *)(iVar5 + 1) = bVar1 & ~(byte)uVar3;
        bVar8 = bVar8 - 1;
        (&DAT_00057880)[uVar10] = 5;
      }
    }
    uVar3 = 1 << (uVar10 & 7);
    if (((*(byte *)((uVar10 >> 3) + 0x1d5da) & uVar3) == 0) &&
       (iVar5 = (uVar10 >> 3) + param_1, (*(byte *)(iVar5 + 1) & uVar3) != 0)) {
      if (((byte)(&DAT_00057880)[uVar10] < 5) || (bVar8 < 0x15)) {
        (&DAT_00057880)[uVar10] = 0;
      }
      else {
        (&DAT_00057880)[uVar10] = (&DAT_00057880)[uVar10] - 5;
        bVar8 = bVar8 - 1;
        *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) & ~(byte)uVar3;
      }
    }
    uVar3 = uVar10 + 0x4c;
    uVar4 = uVar3 & 0xff;
    uVar9 = uVar10 + 3 & 0xff;
    if ((0x14 < bVar8) && ('\x05' < *(char *)(uVar4 + 0x1d4e1))) {
      iVar5 = (uVar4 >> 3) + param_1;
      bVar1 = *(byte *)(iVar5 + 1);
      uVar6 = 1 << (uVar3 & 7);
      if ((bVar1 & uVar6) != 0) {
        bVar8 = bVar8 - 1;
        *(byte *)(iVar5 + 1) = bVar1 & ~(byte)uVar6;
        (&DAT_00057880)[uVar9] = 5;
      }
    }
    uVar3 = 1 << (uVar3 & 7);
    if (((*(byte *)((uVar4 >> 3) + 0x1d5da) & uVar3) == 0) &&
       (iVar5 = (uVar4 >> 3) + param_1, (*(byte *)(iVar5 + 1) & uVar3) != 0)) {
      if (((byte)(&DAT_00057880)[uVar9] < 5) || (bVar8 < 0x15)) {
        (&DAT_00057880)[uVar9] = 0;
      }
      else {
        (&DAT_00057880)[uVar9] = (&DAT_00057880)[uVar9] - 5;
        bVar8 = bVar8 - 1;
        *(byte *)(iVar5 + 1) = *(byte *)(iVar5 + 1) & ~(byte)uVar3;
      }
    }
    uVar10 = uVar10 + 1 & 0xff;
  } while (uVar10 < 3);
  DAT_00058291 = bVar8;
  return;
}
