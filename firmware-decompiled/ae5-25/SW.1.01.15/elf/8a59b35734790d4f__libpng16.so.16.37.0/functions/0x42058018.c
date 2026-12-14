// 功能：实现 png_get_image_width：查询、读取或获取所需数据；根据条件分支处理，返回处理结果。
// 名称：png_get_image_width
// 地址：0x42058018
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_image_width(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0 && param_2 != (undefined4 *)0x0) {
    uVar1 = *param_2;
  }
  return uVar1;
}
