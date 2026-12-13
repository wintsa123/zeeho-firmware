// 功能：功能未能确认；可见对 ft_mem_realloc 的调用。
// 名称：FT_GlyphLoader_CheckSubGlyphs
// 地址：0x1b804
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_GlyphLoader_CheckSubGlyphs(undefined4 *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int local_14;

  uVar2 = param_2 + param_1[0xc] + param_1[0x15];
  local_14 = 0;
  if ((uint)param_1[3] < uVar2) {
    uVar2 = uVar2 + 1 & 0xfffffffe;
    iVar1 = ft_mem_realloc(*param_1,0x20,param_1[3],uVar2,param_1[0xd],&local_14);
    param_1[0xd] = iVar1;
    if (local_14 == 0) {
      param_1[3] = uVar2;
      param_1[0x16] = iVar1 + param_1[0xc] * 0x20;
      return;
    }
  }
  return;
}
