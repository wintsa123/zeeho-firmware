// 功能：实现 FT_Get_Glyph：查询、读取或获取所需数据；调用 FT_Lookup_Renderer、FUN_0001e640、FT_Done_Glyph，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Get_Glyph
// 地址：0x1e7b4
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

int FT_Get_Glyph(undefined4 *param_1,int *param_2)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int local_1c [2];

  if (param_1 == (undefined4 *)0x0) {
    return 0x25;
  }
  uVar3 = *param_1;
  if (param_2 == (int *)0x0) {
    iVar1 = 6;
  }
  else {
    iVar1 = param_1[0x12];
    if (iVar1 == 0x62697473) {
      puVar4 = ft_bitmap_glyph_class;
    }
    else if (iVar1 == 0x6f75746c) {
      puVar4 = ft_outline_glyph_class;
    }
    else {
      iVar1 = FT_Lookup_Renderer(uVar3,iVar1,0);
      if (iVar1 == 0) {
        return 0x12;
      }
      puVar4 = (undefined1 *)(iVar1 + 0x14);
    }
    iVar1 = FUN_0001e640(uVar3,puVar4,local_1c);
    if (iVar1 == 0) {
      iVar1 = param_1[0x11];
      pcVar2 = *(code **)(puVar4 + 8);
      *(undefined4 *)(local_1c[0] + 0xc) = param_1[0x10] << 10;
      *(int *)(local_1c[0] + 0x10) = iVar1 << 10;
      iVar1 = (*pcVar2)(local_1c[0],param_1);
      if (iVar1 != 0) {
        FT_Done_Glyph(local_1c[0]);
        return iVar1;
      }
      *param_2 = local_1c[0];
      iVar1 = 0;
    }
  }
  return iVar1;
}
