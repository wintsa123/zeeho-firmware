// 功能：实现 png_write_rows：设置、写入或发送数据；调用 png_write_row，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_write_rows
// 地址：0x420671c0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_rows(int param_1,undefined4 *param_2,int param_3)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if (param_3 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      png_write_row(param_1,*param_2);
      param_2 = param_2 + 1;
    } while (param_3 != iVar1);
  }
  return;
}
