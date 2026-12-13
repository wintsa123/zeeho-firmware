// 功能：功能未能确认。
// 名称：png_get_sRGB
// 地址：0x42058758
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_sRGB(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != 0 && param_2 != 0) &&
     (uVar1 = 0, ((uint)(param_3 != (uint *)0x0) & *(uint *)(param_2 + 8) >> 0xb) != 0)) {
    uVar1 = 0x800;
    *param_3 = (uint)*(ushort *)(param_2 + 0x70);
  }
  return uVar1;
}
