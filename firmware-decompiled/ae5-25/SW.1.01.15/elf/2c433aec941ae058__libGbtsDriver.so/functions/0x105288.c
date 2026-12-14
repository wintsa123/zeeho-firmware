// 功能：QCA6125 补丁 0x3fc08，初始化 11 字节位图，遍历最多三个有效范围，按编号清除相应位，并把计数写入 0x58288 的 +9。
// 名称：FUN_00105288
// 地址：0x105288
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x3fc08 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00105288(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;

  iVar2 = _DAT_0003ff1c;
  bVar10 = 0;
  func_0x000559ec(param_1,0xb,0xff);
  iVar3 = _DAT_0003ff20;
  uVar12 = 0;
  if (*(char *)(_DAT_0003ff20 + 0x14) != '\0') {
    do {
      iVar5 = uVar12 * 6 + _DAT_0003ff18;
      if (*(short *)(iVar5 + 4) != 0) {
        uVar6 = (uint)*(byte *)(_DAT_0003ff18 + uVar12 * 6);
        if ((uVar6 <= *(byte *)(iVar5 + 1)) && (uVar6 < *(byte *)(iVar5 + 1) + 1)) {
          do {
            iVar9 = (uVar6 >> 3) + param_1;
            *(byte *)(iVar9 + 1) = *(byte *)(iVar9 + 1) & ~(byte)(1 << (uVar6 & 7));
            uVar6 = uVar6 + 1 & 0xff;
          } while (uVar6 < *(byte *)(iVar5 + 1) + 1);
        }
      }
      uVar12 = uVar12 + 1 & 0xff;
    } while (uVar12 < *(byte *)(iVar3 + 0x14));
  }
  iVar5 = _DAT_0003ff24;
  uVar12 = 0;
  cVar4 = 'O';
  do {
    if (((uint)*(byte *)(((int)uVar12 >> 3) + param_1 + 1) & 1 << (uVar12 & 7)) != 0) {
      bVar10 = bVar10 + 1;
    }
    uVar12 = uVar12 + 1;
    cVar4 = cVar4 + -1;
  } while (cVar4 != '\0');
  uVar12 = 0;
  do {
    if ((0x14 < bVar10) && (*(char *)(iVar3 + 0xe) < *(char *)(_DAT_0003ff28 + uVar12 + 1))) {
      iVar9 = (uVar12 >> 3) + param_1;
      bVar1 = *(byte *)(iVar9 + 1);
      uVar6 = 1 << (uVar12 & 7);
      if ((bVar1 & uVar6) != 0) {
        *(byte *)(iVar9 + 1) = bVar1 & ~(byte)uVar6;
        bVar10 = bVar10 - 1;
        *(char *)(_DAT_0003ff2c + uVar12) = (char)*(undefined2 *)(iVar5 + 0x12);
      }
    }
    uVar6 = 1 << (uVar12 & 7);
    if (((*(byte *)((uVar12 >> 3) + iVar2 + 1) & uVar6) == 0) &&
       (iVar9 = (uVar12 >> 3) + param_1, (*(byte *)(iVar9 + 1) & uVar6) != 0)) {
      if (((ushort)*(byte *)(_DAT_0003ff2c + uVar12) < *(ushort *)(iVar5 + 0xe)) || (bVar10 < 0x15))
      {
        *(undefined1 *)(_DAT_0003ff2c + uVar12) = 0;
      }
      else {
        *(byte *)(_DAT_0003ff2c + uVar12) =
             *(byte *)(_DAT_0003ff2c + uVar12) - (char)*(ushort *)(iVar5 + 0xe);
        bVar10 = bVar10 - 1;
        *(byte *)(iVar9 + 1) = *(byte *)(iVar9 + 1) & ~(byte)uVar6;
      }
    }
    uVar6 = uVar12 + 0x4c;
    uVar7 = uVar6 & 0xff;
    uVar11 = uVar12 + 3 & 0xff;
    if ((0x14 < bVar10) && (*(char *)(iVar3 + 0xe) < *(char *)(_DAT_0003ff28 + uVar7 + 1))) {
      iVar9 = (uVar7 >> 3) + param_1;
      bVar1 = *(byte *)(iVar9 + 1);
      uVar8 = 1 << (uVar6 & 7);
      if ((bVar1 & uVar8) != 0) {
        bVar10 = bVar10 - 1;
        *(byte *)(iVar9 + 1) = bVar1 & ~(byte)uVar8;
        *(char *)(_DAT_0003ff2c + uVar11) = (char)*(undefined2 *)(iVar5 + 0x12);
      }
    }
    uVar6 = 1 << (uVar6 & 7);
    if (((*(byte *)((uVar7 >> 3) + iVar2 + 1) & uVar6) == 0) &&
       (iVar9 = (uVar7 >> 3) + param_1, (*(byte *)(iVar9 + 1) & uVar6) != 0)) {
      if (((ushort)*(byte *)(_DAT_0003ff2c + uVar11) < *(ushort *)(iVar5 + 0xe)) || (bVar10 < 0x15))
      {
        *(undefined1 *)(_DAT_0003ff2c + uVar11) = 0;
      }
      else {
        *(byte *)(_DAT_0003ff2c + uVar11) =
             *(byte *)(_DAT_0003ff2c + uVar11) - (char)*(ushort *)(iVar5 + 0xe);
        bVar10 = bVar10 - 1;
        *(byte *)(iVar9 + 1) = *(byte *)(iVar9 + 1) & ~(byte)uVar6;
      }
    }
    uVar12 = uVar12 + 1 & 0xff;
  } while (uVar12 < 3);
  *(byte *)(_DAT_0003ff30 + 9) = bVar10;
  return;
}
