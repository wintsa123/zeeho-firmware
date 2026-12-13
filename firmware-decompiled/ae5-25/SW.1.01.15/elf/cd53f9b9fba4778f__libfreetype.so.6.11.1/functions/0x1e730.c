// 功能：功能未能确认；可见对 ft_mem_free 的调用。
// 名称：FT_Done_Glyph
// 地址：0x1e730
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Done_Glyph(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *extraout_r2;
  undefined4 uVar2;

  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  uVar2 = *puVar1;
  if (*(code **)(param_1[1] + 0xc) != (code *)0x0) {
    (**(code **)(param_1[1] + 0xc))();
    puVar1 = extraout_r2;
  }
  ft_mem_free(uVar2,param_1,puVar1,param_4);
  return;
}
