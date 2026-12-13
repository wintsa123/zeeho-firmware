// 功能：功能未能确认。
// 名称：png_get_signature
// 地址：0x420583b4
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

int png_get_signature(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0;
  if (param_1 != 0 && param_2 != 0) {
    iVar1 = param_2 + 0x20;
  }
  return iVar1;
}
