// 功能：功能未能确认；可见对 _DAT_40010400 执行掩码为 param_1 的按位或操作。
// 名称：FUN_08011be8
// 地址：0x8011be8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08011be8(uint param_1,int param_2,int param_3)

{
  _DAT_40010400 = _DAT_40010400 & ~param_1;
  _DAT_40010404 = _DAT_40010404 & ~param_1;
  _DAT_40010408 = _DAT_40010408 & ~param_1;
  _DAT_4001040c = _DAT_4001040c & ~param_1;
  if (param_2 == 0) {
    _DAT_40010400 = _DAT_40010400 | param_1;
  }
  else if (param_2 == 1) {
    _DAT_40010404 = _DAT_40010404 | param_1;
  }
  if (param_3 == 1) {
    _DAT_40010408 = ~param_1 & _DAT_40010408;
    _DAT_4001040c = param_1 | _DAT_4001040c;
  }
  else if (param_3 == 2) {
    _DAT_40010408 = _DAT_40010408 | param_1;
    _DAT_4001040c = param_1 | _DAT_4001040c;
  }
  else if (param_3 == 0) {
    _DAT_40010408 = param_1 | _DAT_40010408;
    _DAT_4001040c = ~param_1 & _DAT_4001040c;
  }
  return;
}
