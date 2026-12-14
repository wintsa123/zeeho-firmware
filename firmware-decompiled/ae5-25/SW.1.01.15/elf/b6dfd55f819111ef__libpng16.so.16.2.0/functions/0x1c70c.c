// 功能：实现 png_set_palette_to_rgb：设置、写入或发送数据；调用 FUN_0001bd28，根据条件分支处理，读写参数对象字段。
// 名称：png_set_palette_to_rgb
// 地址：0x1c70c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_palette_to_rgb(int param_1)

{
  int iVar1;

  iVar1 = FUN_0001bd28(param_1,0);
  if (iVar1 != 0) {
    *(uint *)(param_1 + 0x1c4) = *(uint *)(param_1 + 0x1c4) | 0x2001000;
  }
  return;
}
