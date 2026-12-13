// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000ed3b4
// 地址：0xed3b4
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000ed3b4(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;

  iVar2 = 0;
  uVar1 = 0;
  thunk_EXT_FUN_1000eb12(param_1,param_2,param_3,param_4);
  if (param_3 == 0x1a) {
    uVar1 = 0x1f;
    iVar2 = 0x1c;
  }
  if (param_1 == 0) {
    if ((param_3 == 0x2e) || (param_3 == 0x2f)) {
      uVar1 = 0x19;
      iVar2 = 0xf0;
      goto LAB_000ed400;
    }
    if (param_3 == 0x2d) {
      uVar1 = 0x1a;
      iVar2 = 0;
      goto LAB_000ed400;
    }
  }
  else {
    uVar1 = (uint)*(byte *)(param_1 + 0x1f2);
    if ((param_3 == 0x2e) || (param_3 == 0x2f)) {
      iVar2 = 0xf0;
      goto LAB_000ed400;
    }
    if (param_3 == 0x2d) {
      iVar2 = 0;
      goto LAB_000ed400;
    }
  }
  if (param_3 != 0x1a) {
    return;
  }
LAB_000ed400:
  _DAT_40450034 = param_4 << 8 | param_4 | 0x810000 | iVar2 << 0x18;
  _DAT_40450038 = uVar1;
  (*(code *)0x725f636f)(0xf50d6011);
  return;
}
