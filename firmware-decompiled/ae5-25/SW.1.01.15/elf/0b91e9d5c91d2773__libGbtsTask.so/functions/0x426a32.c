// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00426a32
// 地址：0x426a32
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00426a32(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte extraout_r1;

  if (_DAT_07e80009 == 0) goto LAB_00426aa2;
  iVar2 = _DAT_07e80019 * 0x18;
  if (*(char *)(iVar2 + 0x7e8001d) == '\0') {
    param_3 = (uint)DAT_77fce05a;
    if (param_3 <= *(uint *)(iVar2 + 0x7e80031)) goto LAB_00426a5e;
    *(uint *)(iVar2 + 0x7e80031) = *(uint *)(iVar2 + 0x7e80031) + 1;
    uVar3 = _DAT_07e80019 & 0xff;
  }
  else {
LAB_00426a5e:
    *(undefined4 *)(iVar2 + 0x7e80031) = 1;
    thunk_EXT_FUN_b403100a(_DAT_07e80019 + 1,_DAT_07e80009,param_3,param_4,param_4);
    uVar3 = (uint)extraout_r1;
    _DAT_07e80019 = uVar3;
  }
  if (uVar3 != 0xff) {
    if (1 < uVar3) {
      return;
    }
    DAT_07c80015 = *(byte *)(uVar3 * 0x18 + 0x7e8001d);
    if ((~DAT_07c80010 & 0x81) == 0) {
      if ((~DAT_07c80010 & 0x82) == 0) {
        DAT_794e0005 = (&DAT_79950005)[DAT_07c80015];
        DAT_794f0005 = (&DAT_79950005)[DAT_07c80015];
        return;
      }
    }
    else if ((~DAT_07c80010 & 0x82) == 0) {
      bVar1 = ~DAT_794f0005;
      DAT_794f0005 = (&DAT_79950005)[DAT_07c80015];
      DAT_794e0005 = DAT_794e0005 & bVar1 | (&DAT_79950005)[DAT_07c80015];
      return;
    }
    bVar1 = ~DAT_794f0005;
    DAT_794f0005 = (&DAT_79950005)[DAT_07c80015];
    DAT_794e0005 = DAT_794e0005 & bVar1 | (&DAT_79950005)[DAT_07c80015];
    return;
  }
LAB_00426aa2:
  thunk_EXT_FUN_48fb100a(&DAT_07e80005,0x48);
  FUN_0040b444();
  return;
}
