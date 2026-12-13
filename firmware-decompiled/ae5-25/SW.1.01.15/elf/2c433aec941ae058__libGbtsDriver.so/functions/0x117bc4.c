// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00117bc4
// 地址：0x117bc4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00117bc4(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = 0;
  if (((((*(byte *)(param_1 + 0x2b6) & 1) != 0) &&
       ((int)((uint)*(byte *)(param_1 + 0x2b6) << 0x1e) < 0)) &&
      (iVar3 = (uint)*(byte *)(param_1 + 0x2b5) * 0x28,
      *(int *)(iVar3 + 0x26c) != *(int *)(iVar3 + 0x270))) && (*(short *)(iVar3 + 0x276) == 0)) {
    uVar2 = (*(code *)0x72447472)(param_1);
    if ((uVar2 & 0xff) != 0) {
      uVar5 = thunk_EXT_FUN_100b854e((uVar2 & 0xff) * 100,DAT_00058fbd);
    }
  }
  DAT_00058fb7 = ((DAT_00000163 - DAT_00058fb9) + -1) * '\n';
  uVar6 = (uint)DAT_00058fb7;
  uVar2 = (uint)DAT_00058fba;
  iVar3 = thunk_EXT_FUN_100b854e(param_2 * uVar2,100);
  uVar2 = iVar3 + uVar2;
  uVar4 = uVar2 & 0xff;
  DAT_00058fb6 = (byte)uVar2;
  uVar2 = (uint)DAT_0005799d;
  if ((uVar2 + 5 < uVar4) || ((-1 < (int)(uVar2 - 5) && ((int)uVar4 < (int)(uVar2 - 5))))) {
    if ((uVar2 < 0x5a) || ((uVar2 <= uVar4 || (3 < DAT_0005799e)))) {
      DAT_0005799e = 0;
      DAT_0005799d = DAT_00058fb6;
    }
    else {
      DAT_00058fb6 = DAT_0005799d - (DAT_0005799e + 1) * DAT_00058fbb;
      DAT_0005799e = DAT_0005799e + 1;
    }
    if (DAT_00000ac1 < 2) {
      uVar2 = (uint)DAT_00058fb8;
      bVar1 = DAT_00058fb6;
    }
    else {
      uVar2 = (uint)DAT_00058fb6 << 1;
      bVar1 = DAT_00058fb8;
    }
    uVar2 = uVar6 + bVar1 + uVar2;
    if (uVar2 < uVar5) {
      uVar2 = uVar5;
    }
    if (DAT_00000a04 != '\0') {
      uVar2 = uVar2 + 10;
    }
  }
  else {
    if (uVar5 <= uVar2 + 5) {
      return;
    }
    DAT_0005799d = (byte)uVar5;
    uVar2 = uVar6 + DAT_00058fb8 + uVar5;
    if (DAT_00000a04 != '\0') {
      uVar2 = uVar2 + 10;
    }
  }
  if (uVar2 < 0x65) {
    uVar2 = uVar2 & 0xff;
  }
  else {
    uVar2 = 100;
  }
  FUN_000eac44(param_1,*(undefined1 *)(param_1 + 0x1f2),uVar2);
  return;
}
