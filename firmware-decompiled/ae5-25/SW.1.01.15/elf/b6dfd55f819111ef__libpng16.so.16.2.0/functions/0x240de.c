// 功能：实现 png_write_image：设置、写入或发送数据；调用 png_set_interlace_handling、png_write_row，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_write_image
// 地址：0x240de
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_write_image(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_1 != 0) {
    iVar1 = png_set_interlace_handling();
    for (iVar3 = 0; iVar3 < iVar1; iVar3 = iVar3 + 1) {
      for (uVar2 = 0; uVar2 < *(uint *)(param_1 + 0x24c); uVar2 = uVar2 + 1) {
        png_write_row(param_1,*(undefined4 *)(param_2 + uVar2 * 4));
      }
    }
  }
  return;
}
