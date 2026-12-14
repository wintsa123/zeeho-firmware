// 功能：实现 FT_GlyphLoader_Done：处理相关业务逻辑；调用 FT_GlyphLoader_Reset、ft_mem_free，根据条件分支处理。
// 名称：FT_GlyphLoader_Done
// 地址：0x1ac2c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_GlyphLoader_Done(undefined4 *param_1,undefined4 param_2,undefined4 param_3,
                        undefined4 param_4)

{
  undefined4 extraout_r2;
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = *param_1;
  FT_GlyphLoader_Reset();
  ft_mem_free(uVar1,param_1,extraout_r2,param_4);
  return;
}
