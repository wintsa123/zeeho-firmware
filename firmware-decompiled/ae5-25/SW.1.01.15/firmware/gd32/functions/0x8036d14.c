// 功能：功能未能确认；写入全局状态 0x200078f0；调用 0x80188c0；调用方含 0x80375dc、0x8037630。
// 名称：FUN_08036d14
// 地址：0x8036d14
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08036d14(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  _DAT_200078f0 = param_1;
  FUN_080188c0(0x17,0x3b6,0x8036d4d,&DAT_200078dc,param_4);
  return;
}
