// 功能：实现 png_read_rows：查询、读取或获取所需数据；调用 png_read_row，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：png_read_rows
// 地址：0x4205c70c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_read_rows(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == (undefined4 *)0x0 || param_3 == (undefined4 *)0x0) {
    if (param_2 == (undefined4 *)0x0) {
      if ((param_3 != (undefined4 *)0x0) && (iVar1 = 0, param_4 != 0)) {
        do {
          iVar1 = iVar1 + 1;
          png_read_row(param_1,0,*param_3);
          param_3 = param_3 + 1;
        } while (param_4 != iVar1);
      }
    }
    else if (param_4 != 0) {
      iVar1 = 0;
      do {
        iVar1 = iVar1 + 1;
        png_read_row(param_1,*param_2,0);
        param_2 = param_2 + 1;
      } while (param_4 != iVar1);
    }
  }
  else if (param_4 != 0) {
    iVar1 = 0;
    do {
      iVar1 = iVar1 + 1;
      png_read_row(param_1,*param_2,*param_3);
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
    } while (param_4 != iVar1);
    return;
  }
  return;
}
