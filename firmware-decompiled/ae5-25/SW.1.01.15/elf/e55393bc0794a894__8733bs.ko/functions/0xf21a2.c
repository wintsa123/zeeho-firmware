// 功能：功能未能确认；检查条件 param_2 < 0x200。
// 名称：halrf_minmax_compare
// 地址：0xf21a2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void halrf_minmax_compare(undefined4 param_1,uint param_2,uint *param_3,uint *param_4)

{
  if (param_2 < 0x200) {
    if (*param_3 < 0x200 && param_2 < *param_3) {
      *param_3 = param_2;
    }
    if (*param_4 < 0x200) {
      if (*param_4 < param_2) {
        *param_4 = param_2;
      }
    }
    else {
      *param_4 = param_2;
    }
    return;
  }
  if (*param_3 < 0x200) {
    *param_3 = param_2;
  }
  else if (param_2 < *param_3) {
    *param_3 = param_2;
  }
  if (*param_4 < 0x200 || param_2 <= *param_4) {
    return;
  }
  *param_4 = param_2;
  return;
}
