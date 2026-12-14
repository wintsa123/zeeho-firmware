// 功能：实现 FT_GlyphSlot_Oblique：处理相关业务逻辑；调用 FT_Outline_Transform，根据条件分支处理，读写参数对象字段。
// 名称：FT_GlyphSlot_Oblique
// 地址：0x20b88
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_GlyphSlot_Oblique(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 uStack_c;

  if (*(int *)(param_1 + 0x48) == 0x6f75746c) {
    local_18 = 0x10000;
    local_10 = 0;
    uStack_c = 0x10000;
    local_14 = 0x366a;
    FT_Outline_Transform(param_1 + 0x6c,&local_18);
    return;
  }
  return;
}
