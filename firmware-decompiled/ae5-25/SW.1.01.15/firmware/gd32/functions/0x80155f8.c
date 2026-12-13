// 功能：功能未能确认；写入全局状态 0x20000894、0x20000892；调用方含 0x8015e5c。
// 名称：FUN_080155f8
// 地址：0x80155f8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080155f8(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined2 param_4,
                 undefined4 param_5,undefined2 param_6,undefined1 param_7)

{
  _DAT_20000894 = param_6;
  _DAT_20000892 = param_4;
  _DAT_20000884 = param_1;
  _DAT_20000888 = param_5;
  DAT_20000890 = param_3;
  _DAT_2000088c = param_2;
  DAT_20000896 = param_7;
  DAT_20000881 = 1;
  return;
}
