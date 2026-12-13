// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ce1c0
// 地址：0xce1c0
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ce1c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  bVar1 = DAT_0000010a;
  _DAT_0000013c = 0;
  uVar4 = (uint)DAT_0000010a;
  if (7 < uVar4) {
    (*(code *)0)(0,0x18b,0,param_4,param_1);
    param_1 = thunk_EXT_FUN_10097b0c();
  }
  uVar3 = (uint)_DAT_0000270c;
  thunk_EXT_FUN_10097d08(0xdf4,param_1,uVar3 - 4);
  uVar3 = uVar3 - 4;
  iVar2 = uVar4 * 4;
  _DAT_0000013c = uVar3;
  *(short *)(iVar2 + 0xd28) = (short)uVar3;
  *(undefined2 *)(iVar2 + 0xd2a) = 0xdf4;
  DAT_0000010a = bVar1 + 1;
  FUN_000ce14c(param_3,param_2,uVar3 & 0xff);
  return;
}
