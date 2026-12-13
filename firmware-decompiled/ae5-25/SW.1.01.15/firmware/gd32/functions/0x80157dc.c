// 功能：功能未能确认；引用 0x200008a0；检查 _DAT_200008a0 != 0。
// 名称：FUN_080157dc
// 地址：0x80157dc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_080157dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (_DAT_200008a0 != 0) {
    FUN_08015690(*(undefined4 *)(_DAT_200008a0 + 0x1c),param_1,param_3,_DAT_200008a0,param_4);
    FUN_08015770();
  }
  return;
}
