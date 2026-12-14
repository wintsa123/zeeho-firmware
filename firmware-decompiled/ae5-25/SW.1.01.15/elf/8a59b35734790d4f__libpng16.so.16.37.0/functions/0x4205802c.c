// 功能：实现 png_get_image_height：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：png_get_image_height
// 地址：0x4205802c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 png_get_image_height(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0 && param_2 != 0) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  return uVar1;
}
