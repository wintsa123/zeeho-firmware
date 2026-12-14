// 功能：实现 FT_Glyph_Transform：转换、编码或序列化数据；调用 FT_Vector_Transform，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FT_Glyph_Transform
// 地址：0x1e690
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Glyph_Transform(int param_1,int param_2)

{
  code *pcVar1;

  if (param_1 == 0) {
    return 6;
  }
  if (*(int *)(param_1 + 4) == 0) {
    return 6;
  }
  pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x14);
  if (pcVar1 == (code *)0x0) {
    return 0x12;
  }
  (*pcVar1)();
  if (param_2 != 0) {
    FT_Vector_Transform(param_1 + 0xc,param_2);
  }
  return 0;
}
