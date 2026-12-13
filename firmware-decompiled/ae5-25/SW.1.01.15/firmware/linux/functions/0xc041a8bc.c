// 功能：功能未能确认。
// 名称：Add_Sppsu_List
// 地址：0xc041a8bc
// 组件：Linux
// 反编译器：Ghidra 12.2

byte Add_Sppsu_List(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)*param_1;
  if ((uVar1 < 0x46) && (*(int *)(&DAT_c0836410 + uVar1 * 4) == -1)) {
    *(byte **)(&DAT_c0836410 + uVar1 * 4) = param_1;
    return *param_1;
  }
  return 0x46;
}
