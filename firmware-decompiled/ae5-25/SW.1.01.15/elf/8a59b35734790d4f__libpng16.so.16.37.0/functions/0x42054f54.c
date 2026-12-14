// 功能：实现 png_data_freer：处理相关业务逻辑；调用 png_error，使用字符串 "Unknown freer parameter in png_data_freer"，根据条件分支处理，读写参数对象字段。
// 名称：png_data_freer
// 地址：0x42054f54
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_data_freer(int param_1,int param_2,int param_3,uint param_4)

{
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (param_3 == 1) {
    *(uint *)(param_2 + 0xf4) = param_4 | *(uint *)(param_2 + 0xf4);
    return;
  }
  if (param_3 != 2) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"Unknown freer parameter in png_data_freer",param_3,param_4,param_4);
  }
  *(uint *)(param_2 + 0xf4) = *(uint *)(param_2 + 0xf4) & ~param_4;
  return;
}
