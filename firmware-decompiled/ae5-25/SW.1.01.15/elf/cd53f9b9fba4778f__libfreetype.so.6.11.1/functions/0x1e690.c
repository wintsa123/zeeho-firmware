// 功能：功能未能确认；可见对 FT_Vector_Transform 的调用。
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
