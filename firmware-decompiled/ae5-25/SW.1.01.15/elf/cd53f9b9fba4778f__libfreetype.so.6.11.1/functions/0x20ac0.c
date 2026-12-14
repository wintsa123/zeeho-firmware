// 功能：实现 FT_Glyph_StrokeBorder：处理相关业务逻辑；调用 FT_Glyph_Copy、FT_Outline_GetOutsideBorder、FT_Stroker_ParseOutline、FT_Stroker_GetBorderCounts、FT_Outline_Done，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Glyph_StrokeBorder
// 地址：0x20ac0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Glyph_StrokeBorder(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint local_34;
  undefined4 local_30;
  undefined4 *local_2c [2];

  if (((param_1 == (int *)0x0) || (iVar2 = *param_1, iVar2 == 0)) ||
     (*(undefined1 **)(iVar2 + 4) != ft_outline_glyph_class)) {
    iVar2 = 6;
  }
  else {
    iVar2 = FT_Glyph_Copy(iVar2,local_2c);
    puVar1 = local_2c[0];
    if (iVar2 == 0) {
      puVar3 = local_2c[0] + 5;
      local_34 = FT_Outline_GetOutsideBorder(puVar3);
      if (param_3 != 0) {
        local_34 = (uint)(local_34 == 0);
      }
      iVar2 = FT_Stroker_ParseOutline(param_2,puVar3,0);
      if (iVar2 == 0) {
        FT_Stroker_GetBorderCounts(param_2,local_34,&local_30,local_2c);
        FT_Outline_Done(*puVar1,puVar3);
        iVar2 = FT_Outline_New(*puVar1,local_30,local_2c[0],puVar3);
        if (iVar2 == 0) {
          puVar1[5] = 0;
          FT_Stroker_ExportBorder(param_2,local_34,puVar3);
          if (param_4 != 0) {
            FT_Done_Glyph(*param_1);
          }
          *param_1 = (int)puVar1;
          return 0;
        }
      }
      FT_Done_Glyph(puVar1);
      if (param_4 == 0) {
        *param_1 = 0;
      }
    }
  }
  return iVar2;
}
