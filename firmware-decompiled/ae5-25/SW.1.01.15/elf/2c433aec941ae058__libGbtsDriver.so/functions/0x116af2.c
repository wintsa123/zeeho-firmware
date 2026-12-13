// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00116af2
// 地址：0x116af2
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Control flow encountered bad instruction data */

void FUN_00116af2(int param_1)

{
  char cVar1;
  byte bVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined2 uVar6;
  uint uVar7;

  iVar4 = (uint)*(byte *)(param_1 + 0x1f2) * 0x50;
  uVar7 = *(uint *)(&DAT_000585ec + iVar4);
  cVar1 = *(char *)(*(int *)(param_1 + 0x164) + 0x1d);
  if (uVar7 < 0xc9) {
    if (cVar1 == '\0') {
      uVar6 = 8;
    }
    else {
      uVar6 = 0x18;
    }
    *(undefined2 *)(&DAT_00058614 + iVar4) = uVar6;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar5 = 0x30;
    }
    else {
      uVar5 = 0x26;
    }
    *(undefined4 *)(&DAT_000585f0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = uVar5;
    *(undefined4 *)(&DAT_000585e0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = 0xc0;
    DAT_00058fba = 0x12;
    DAT_00058fb6 = 0x12;
    DAT_00058fbb = 0xc;
  }
  else if (uVar7 < 0x12d) {
    if (cVar1 == '\0') {
      bVar2 = 0xf6;
    }
    else {
      bVar2 = 0xcc;
    }
    *(ushort *)(&DAT_00058614 + iVar4) = (ushort)bVar2;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar3 = 0x11;
    }
    else {
      uVar3 = 0x640;
    }
    *(uint *)(&DAT_000585f0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = (uint)uVar3;
    *(undefined4 *)(&DAT_000585e0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = 0xe0;
    DAT_00058fba = 0x1a;
    DAT_00058fb6 = 0x1a;
    DAT_00058fbb = 0xf;
  }
  else if (uVar7 < 0x173) {
    if (cVar1 == '\0') {
      uVar6 = 6;
    }
    else {
      uVar6 = 0x16;
    }
    *(undefined2 *)(&DAT_00058614 + iVar4) = uVar6;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar5 = 0x40;
    }
    else {
      uVar5 = 0x2c;
    }
    *(undefined4 *)(&DAT_000585f0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = uVar5;
    *(undefined4 *)(&DAT_000585e0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = 0xc0;
    DAT_00058fba = 0x1c;
    DAT_00058fb6 = 0x1c;
    DAT_00058fbb = 0xc;
  }
  else if (uVar7 < 0x182) {
    if (cVar1 == '\0') {
      uVar6 = 8;
    }
    else {
      uVar6 = 0x18;
    }
    *(undefined2 *)(&DAT_00058614 + iVar4) = uVar6;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar5 = 0x30;
    }
    else {
      uVar5 = 0x26;
    }
    *(undefined4 *)(&DAT_000585f0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = uVar5;
    *(undefined4 *)(&DAT_000585e0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = 0xc0;
    DAT_00058fba = 0x1f;
    DAT_00058fb6 = 0x1f;
    DAT_00058fbb = 0xc;
  }
  else {
    if (cVar1 == '\0') {
      uVar6 = 0xc;
    }
    else {
      uVar6 = 0x1c;
    }
    *(undefined2 *)(&DAT_00058614 + iVar4) = uVar6;
    if (*(char *)(*(int *)(param_1 + 0x164) + 0x1d) == '\0') {
      uVar5 = 0x20;
    }
    else {
      uVar5 = 0x16;
    }
    *(undefined4 *)(&DAT_000585f0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = uVar5;
    *(undefined4 *)(&DAT_000585e0 + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) = 0x80;
    if (*(uint *)(&DAT_000585ec + (uint)*(byte *)(param_1 + 0x1f2) * 0x50) < 700) {
      DAT_00058fba = 0x34;
      DAT_00058fb6 = 0x34;
      DAT_00058fbb = 7;
    }
    else {
      DAT_00058fba = 0x52;
      DAT_00058fb6 = 0x52;
      DAT_00058fbb = 2;
    }
  }
  if (DAT_00058fbd == '\0') {
    DAT_00058fbd = '\x14';
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}
