// 功能：实现 FT_Render_Glyph_Internal：处理相关业务逻辑；调用 FT_Lookup_Renderer、FT_Set_Renderer，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FT_Render_Glyph_Internal
// 地址：0x1bef8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FT_Render_Glyph_Internal(int param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_24;

  iVar2 = *(int *)(param_2 + 0x48);
  if (iVar2 == 0x62697473) {
    uVar3 = 0;
  }
  else {
    local_24 = 0;
    if (iVar2 == 0x6f75746c) {
      local_24 = *(undefined4 *)(param_1 + 0x94);
      iVar2 = *(int *)(param_1 + 0x9c);
    }
    else {
      iVar2 = FT_Lookup_Renderer(param_1,iVar2,&local_24);
    }
    uVar3 = 7;
    if (iVar2 != 0) {
      bVar1 = false;
      while (uVar3 = (**(code **)(iVar2 + 0x3c))(iVar2,param_2,param_3,0), uVar3 != 0) {
        bVar1 = true;
        if ((uVar3 & 0xff) != 0x13) {
          return uVar3;
        }
        iVar2 = FT_Lookup_Renderer(param_1,*(undefined4 *)(param_2 + 0x48),&local_24);
        if (iVar2 == 0) {
          return uVar3;
        }
      }
      uVar3 = 0;
      if (bVar1) {
        FT_Set_Renderer(param_1,iVar2,0,0);
      }
    }
  }
  return uVar3;
}
