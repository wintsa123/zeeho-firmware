// 功能：设置 cursor。
// 名称：set_cursor
// 地址：0xc055fff8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_cursor(int param_1)

{
  if ((*(ushort *)(param_1 + 0xa8) != _DAT_c084861c) || (_DAT_c0848618 != 0)) {
    return;
  }
  if (*(char *)(param_1 + 0xdc) != '\x01') {
    if (-1 < *(char *)(param_1 + 0x178)) {
      hide_cursor();
      return;
    }
    if (_DAT_c0848324 == param_1) {
      clear_selection();
    }
    add_softcursor(param_1);
    if ((*(uint *)(param_1 + 0xe4) & 0xf) != 1) {
                    /* WARNING: Could not recover jumptable at 0xc0560054. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(param_1 + 0xd0) + 0x1c))(param_1,1);
      return;
    }
  }
  return;
}
