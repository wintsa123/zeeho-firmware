// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：png_get_sRGB
// 地址：0x17e78
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_get_sRGB(int param_1,int param_2,uint *param_3)

{
  if (param_1 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    if (((*(uint *)(param_2 + 8) & 0x800) != 0) && (param_3 != (uint *)0x0)) {
      *param_3 = (uint)*(ushort *)(param_2 + 0x70);
      return 0x800;
    }
  }
  return 0;
}
