// 功能：实现 halrf_minmax_compare：检查条件或比较数据并返回判断结果；根据条件分支处理，读写参数对象字段，使用常量 0x200。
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
