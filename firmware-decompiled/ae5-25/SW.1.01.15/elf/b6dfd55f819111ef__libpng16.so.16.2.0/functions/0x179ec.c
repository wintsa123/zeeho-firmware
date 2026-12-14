// 功能：实现 png_get_x_offset_inches_fixed：查询、读取或获取所需数据；调用 png_get_x_offset_microns、FUN_00015ff0、png_warning，使用字符串 "fixed point overflow ignored"，根据条件分支处理，返回处理结果。
// 名称：png_get_x_offset_inches_fixed
// 地址：0x179ec
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 png_get_x_offset_inches_fixed(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_14 = png_get_x_offset_microns();
  uStack_10 = 500;
  iVar1 = FUN_00015ff0(&uStack_14,uStack_14,500,0x7f,param_1);
  if (iVar1 == 0) {
    png_warning(param_1,"fixed point overflow ignored");
    uStack_14 = 0;
  }
  return uStack_14;
}
