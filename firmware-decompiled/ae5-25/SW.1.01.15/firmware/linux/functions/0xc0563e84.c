// 功能：读取 VC 屏幕缓冲指定单元的 16 位字符属性；若为光标位置且处于软件光标态则返回反显后的内容。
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
