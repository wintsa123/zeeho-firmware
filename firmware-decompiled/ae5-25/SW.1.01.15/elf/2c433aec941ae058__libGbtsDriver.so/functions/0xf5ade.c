// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000f5ade
// 地址：0xf5ade
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_000f5ade(undefined4 param_1,int param_2)

{
  ushort uVar1;
  byte bVar2;

  thunk_EXT_FUN_10089d3e(param_1);
  DAT_000574e0 = DAT_000574e0 * 2;
  if (param_2 != 0) {
    DAT_000574e0 = DAT_000574e0 | 1;
    if (DAT_000574e8 < 6) {
      thunk_EXT_FUN_100b8546(param_1,0xf0);
    }
    DAT_000574e8 = 0;
    return;
  }
  DAT_000574e8 = DAT_000574e8 + 1;
  bVar2 = 0;
  uVar1 = DAT_000574e0;
  if (DAT_000574e0 != 0) {
    do {
      bVar2 = bVar2 + 1;
      uVar1 = uVar1 & uVar1 - 1;
    } while (uVar1 != 0);
    if (3 < bVar2) {
      thunk_EXT_FUN_100b8546(param_1,0xf0);
    }
  }
  DAT_000574e4 = 0;
  return;
}
