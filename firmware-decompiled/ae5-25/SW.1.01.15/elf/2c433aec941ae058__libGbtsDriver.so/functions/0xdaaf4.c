// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000daaf4
// 地址：0xdaaf4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_000daaf4(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  uint uVar7;
  byte bVar8;

  bVar2 = DAT_0000010a;
  bVar8 = 0;
  _DAT_0000013c = 0;
  puVar6 = (ushort *)((int)param_1 + 0x12);
  uVar7 = (uint)DAT_0000010a;
  if (*(char *)((int)param_1 + 0x1e) != '\0') {
    iVar4 = uVar7 * 4;
    puVar5 = param_1;
    do {
      if (7 < uVar7) {
        (*(code *)0)(0,0x1a0);
        thunk_EXT_FUN_10097b0c();
      }
      iVar3 = _DAT_0000013c;
      uVar1 = *puVar6;
      thunk_EXT_FUN_10097d08(_DAT_0000013c + 0xdf4,*puVar5,(uint)uVar1);
      bVar8 = bVar8 + 1;
      _DAT_0000013c = (uint)uVar1 + iVar3;
      puVar5 = puVar5 + 1;
      *(short *)(iVar4 + 0xd28) = (short)_DAT_0000013c;
      *(undefined2 *)(iVar4 + 0xd2a) = 0xdf4;
      puVar6 = puVar6 + 1;
    } while (bVar8 < *(byte *)((int)param_1 + 0x1e));
  }
  DAT_0000010a = bVar2 + 1;
  FUN_000daa2c(param_3,param_2,_DAT_0000270c - 4U & 0xff);
  return (char)_DAT_0000270c;
}
