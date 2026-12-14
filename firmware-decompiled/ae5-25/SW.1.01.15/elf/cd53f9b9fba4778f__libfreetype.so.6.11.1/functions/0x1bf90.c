// 功能：实现 FT_Render_Glyph：处理相关业务逻辑；调用 FT_Render_Glyph_Internal，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Render_Glyph
// 地址：0x1bf90
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Render_Glyph(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    return 6;
  }
  uVar1 = FT_Render_Glyph_Internal
                    (*(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x60) + 4),param_1,param_2);
  return uVar1;
}
