// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00115514
// 地址：0x115514
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_00115514(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  byte extraout_r1;

  if (DAT_00058e6c == 0) goto LAB_00115584;
  iVar2 = DAT_00058e7c * 0x18;
  if ((&DAT_00058e80)[iVar2] == '\0') {
    param_3 = 0x93;
    if (0x92 < *(uint *)(&UNK_00058e94 + iVar2)) goto LAB_00115540;
    *(uint *)(&UNK_00058e94 + iVar2) = *(uint *)(&UNK_00058e94 + iVar2) + 1;
    uVar3 = DAT_00058e7c & 0xff;
  }
  else {
LAB_00115540:
    *(undefined4 *)(&UNK_00058e94 + iVar2) = 1;
    thunk_EXT_FUN_100b854e(DAT_00058e7c + 1,DAT_00058e6c,param_3,param_4,param_4);
    uVar3 = (uint)extraout_r1;
    DAT_00058e7c = uVar3;
  }
  if (uVar3 != 0xff) {
    if (1 < uVar3) {
      return;
    }
    DAT_000007fd = (&DAT_00058e80)[uVar3 * 0x18];
    if ((~DAT_000007d8 & 0x81) == 0) {
      if ((~DAT_000007d8 & 0x82) == 0) {
        DAT_00057995 = (&DAT_0005711e)[DAT_000007fd];
        DAT_0005794e = DAT_00057995;
        DAT_0005794f = DAT_00057995;
        return;
      }
    }
    else if ((~DAT_000007d8 & 0x82) == 0) {
      bVar1 = ~DAT_0005794f;
      DAT_0005794f = (&DAT_0005711e)[DAT_000007fd];
      DAT_00057995 = DAT_00057995 & bVar1 | (&DAT_0005711e)[DAT_000007fd];
      return;
    }
    bVar1 = ~DAT_0005794e;
    DAT_0005794e = (&DAT_0005711e)[DAT_000007fd];
    DAT_00057995 = DAT_00057995 & bVar1 | (&DAT_0005711e)[DAT_000007fd];
    return;
  }
LAB_00115584:
  thunk_EXT_FUN_100b854a(&DAT_00058e68,0x48);
  FUN_000f9f26();
  return;
}
