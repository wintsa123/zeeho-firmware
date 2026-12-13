// 功能：功能未能确认；可见对 add_softcursor 的调用。
// 名称：vcs_scr_writew
// 地址：0xc0563ea4
// 组件：Linux
// 反编译器：Ghidra 12.2

void vcs_scr_writew(int param_1,undefined2 param_2,undefined2 *param_3)

{
  *param_3 = param_2;
  if (param_3 == *(undefined2 **)(param_1 + 0xfc)) {
    DAT_c081e7c8 = 0xffffffff;
    add_softcursor();
    return;
  }
  return;
}
