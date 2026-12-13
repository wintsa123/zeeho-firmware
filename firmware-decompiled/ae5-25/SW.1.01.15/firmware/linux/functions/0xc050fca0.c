// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：crc_t10dif_generic
// 地址：0xc050fca0
// 组件：Linux
// 反编译器：Ghidra 12.2

void crc_t10dif_generic(undefined4 param_1,int param_2,int param_3)

{
  if (param_3 == 0) {
    return;
  }
  param_2 = param_2 + -1;
  param_3 = param_3 + param_2;
  do {
    param_2 = param_2 + 1;
  } while (param_3 != param_2);
  return;
}
