// 功能：功能未能确认。
// 名称：__legitimize_mnt
// 地址：0xc04a6110
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __legitimize_mnt(int param_1,int param_2)

{
  if (param_2 != _DAT_c08448ac) {
    return 1;
  }
  if ((param_1 == 0) ||
     (*(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1, param_2 == _DAT_c08448ac)) {
    return 0;
  }
  if (*(int *)(param_1 + 8) << 6 < 0) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    return 1;
  }
  if (*(int *)(param_1 + 8) << 7 < 0) {
    _DAT_c08448ac = _DAT_c08448ac + 1;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    _DAT_c08448ac = _DAT_c08448ac + 1;
    return 1;
  }
  _DAT_c08448ac = _DAT_c08448ac + 2;
  return 0xffffffff;
}
