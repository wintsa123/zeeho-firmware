// 功能：功能未能确认。
// 名称：tick_init_jiffy_update
// 地址：0xc044f048
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tick_init_jiffy_update(int *param_1)

{
  int iVar1;

  _DAT_c0840cb8 = _DAT_c0840cb8 + 1;
  if (_DAT_c0840db8 == 0 && _DAT_c0840dbc == 0) {
    _DAT_c0840db8 = _DAT_c0840d78;
    _DAT_c0840dbc = _DAT_c0840d7c;
  }
  iVar1 = _DAT_c0840dbc;
  *param_1 = _DAT_c0840db8;
  param_1[1] = iVar1;
  _DAT_c0840cb8 = _DAT_c0840cb8 + 1;
  return;
}
