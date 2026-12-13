// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e3e40
// 地址：0xe3e40
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000e3e40(uint param_1,undefined1 *param_2,int param_3,uint param_4,undefined1 param_5)

{
  undefined1 *puVar1;
  uint uVar2;

  if (((param_2 == (undefined1 *)0x0) || (param_3 == 0)) || (param_4 == 0)) {
    return 0;
  }
  thunk_EXT_FUN_10097e86(param_2 + 2,0x1d);
  puVar1 = param_2 + 0x1f;
  thunk_EXT_FUN_10097e86(puVar1,0x1d);
  uVar2 = param_1 & 0x7f;
  if (uVar2 == 5) {
    param_2[1] = 0;
    *param_2 = param_5;
  }
  else if (uVar2 == 6) {
    param_2[1] = 1;
    *param_2 = param_5;
  }
  else {
    if (uVar2 != 7) {
      return 0;
    }
    param_2[1] = 2;
    *param_2 = param_5;
  }
  if ((int)(param_1 << 0x18) < 0) {
    param_4 = param_4 >> 1;
    thunk_EXT_FUN_10097d08(param_2 + 2,param_3,param_4);
    param_3 = param_3 + param_4;
  }
  else {
    puVar1 = param_2 + 2;
  }
  thunk_EXT_FUN_10097d08(puVar1,param_3,param_4);
  return 1;
}
