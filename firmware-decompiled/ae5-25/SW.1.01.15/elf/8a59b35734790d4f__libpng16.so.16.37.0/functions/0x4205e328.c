// 功能：实现 png_set_gray_to_rgb：设置、写入或发送数据；调用 FUN_4205d740、png_set_expand_gray_1_2_4_to_8，根据条件分支处理，读写参数对象字段。
// 名称：png_set_gray_to_rgb
// 地址：0x4205e328
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_gray_to_rgb(int param_1)

{
  int iVar1;

  iVar1 = FUN_4205d740(param_1,0);
  if (iVar1 == 0) {
    return;
  }
  png_set_expand_gray_1_2_4_to_8(param_1);
  *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x4000;
  return;
}
