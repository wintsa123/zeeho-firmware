// 功能：功能未能确认；可见对 png_error 的调用。
// 名称：png_data_freer
// 地址：0x14cf0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_data_freer(int param_1,int param_2,int param_3,uint param_4)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 == 1) {
      param_4 = param_4 | *(uint *)(param_2 + 0xe8);
    }
    else {
      if (param_3 != 2) {
                    /* WARNING: Subroutine does not return */
        png_error(param_1,"Unknown freer parameter in png_data_freer",param_3,param_4,param_4);
      }
      param_4 = *(uint *)(param_2 + 0xe8) & ~param_4;
    }
    *(uint *)(param_2 + 0xe8) = param_4;
  }
  return;
}
