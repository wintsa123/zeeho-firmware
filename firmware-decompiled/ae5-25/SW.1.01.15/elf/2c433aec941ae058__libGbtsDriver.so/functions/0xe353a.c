// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e353a
// 地址：0xe353a
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000e353a(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  cVar1 = DAT_00002704;
  iVar3 = _DAT_00002700;
  iVar4 = _DAT_00002700 + 6;
  if (((DAT_00002704 >> 7 == -0x48) &&
      (iVar2 = thunk_EXT_FUN_10097c68(*(int *)(param_1 + 0x2c) + 0x3d,iVar4,6,param_4,param_4),
      iVar2 == 0)) ||
     ((-1 < cVar1 && (iVar2 = thunk_EXT_FUN_10097c68(&DAT_00002414,iVar4,6), iVar2 == 0)))) {
    return 1;
  }
  if (((DAT_00002dac != '\0') && (cVar1 < '\0')) && (*(byte *)(iVar3 + 0xb) >> 6 == 1)) {
    cVar1 = *(char *)(*(int *)(param_1 + 0x2c) + 0x44);
    if (cVar1 == '\x02') {
      return 1;
    }
    if (cVar1 == '\x03') {
      return 1;
    }
    if (((DAT_00002708 != 0xff) &&
        (iVar3 = thunk_EXT_FUN_10097c68(_DAT_00002da4 + (uint)DAT_00002708 * 0x30,0x1009afb6,0x10),
        iVar3 != 0)) &&
       (iVar3 = FUN_000e4510(iVar4,_DAT_00002da4 + (uint)DAT_00002708 * 0x30), iVar3 != 0)) {
      if (*(int *)(param_1 + 0x2c) == 0x2894) {
        return 1;
      }
      thunk_EXT_FUN_10099b0a((uint)DAT_00002708 * 6 + -0xdb71f9c,iVar4);
    }
  }
  return 0;
}
