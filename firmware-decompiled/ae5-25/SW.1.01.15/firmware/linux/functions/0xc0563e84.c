// 功能：功能未能确认；可见返回表达式 DAT_c081e7c8 & 0xffff。
// 名称：vcs_scr_readw
// 地址：0xc0563e84
// 组件：Linux
// 反编译器：Ghidra 12.2

uint vcs_scr_readw(int param_1,ushort *param_2)

{
  if ((param_2 == *(ushort **)(param_1 + 0xfc)) && (DAT_c081e7c8 != 0xffffffff)) {
    return DAT_c081e7c8 & 0xffff;
  }
  return (uint)*param_2;
}
