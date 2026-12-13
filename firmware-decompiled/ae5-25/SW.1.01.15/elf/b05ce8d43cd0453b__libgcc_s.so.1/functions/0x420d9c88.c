// 功能：功能未能确认。
// 名称：__emutls_register_common
// 地址：0x420d9c88
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void __emutls_register_common(uint *param_1,uint param_2,uint param_3,uint param_4)

{
  if (*param_1 < param_2) {
    *param_1 = param_2;
    param_1[3] = 0;
  }
  if (param_1[1] < param_3) {
    param_1[1] = param_3;
  }
  if ((param_4 != 0) && (*param_1 == param_2)) {
    param_1[3] = param_4;
  }
  return;
}
