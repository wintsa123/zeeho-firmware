// 功能：实现 png_read_rows：查询、读取或获取所需数据；调用 png_read_row，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_read_rows
// 地址：0x1b438
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_read_rows(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;

  if (param_1 != 0) {
    if (param_2 == 0) {
      iVar1 = 0;
      if (param_3 != 0) {
        for (; iVar1 != param_4; iVar1 = iVar1 + 1) {
          png_read_row(param_1,0,*(undefined4 *)(param_3 + iVar1 * 4));
        }
      }
    }
    else {
      iVar1 = 0;
      if (param_3 == 0) {
        for (; iVar1 != param_4; iVar1 = iVar1 + 1) {
          png_read_row(param_1,*(undefined4 *)(param_2 + iVar1 * 4),0);
        }
      }
      else {
        for (iVar1 = 0; iVar1 != param_4; iVar1 = iVar1 + 1) {
          png_read_row(param_1,*(undefined4 *)(param_2 + iVar1 * 4),
                       *(undefined4 *)(param_3 + iVar1 * 4));
        }
      }
    }
  }
  return;
}
