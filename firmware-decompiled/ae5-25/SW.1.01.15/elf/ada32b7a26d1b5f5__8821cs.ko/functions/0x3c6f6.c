// 功能：实现 rtw_mi_status_merge：复制、移动或整理数据；读写参数对象字段。
// 名称：rtw_mi_status_merge
// 地址：0x3c6f6
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_mi_status_merge(char *param_1,char *param_2)

{
  *param_1 = *param_1 + *param_2;
  param_1[1] = param_1[1] + param_2[1];
  param_1[2] = param_1[2] + param_2[2];
  param_1[3] = param_1[3] + param_2[3];
  param_1[5] = param_1[5] + param_2[5];
  param_1[6] = param_1[6] + param_2[6];
  param_1[7] = param_1[7] + param_2[7];
  param_1[8] = param_1[8] + param_2[8];
  param_1[9] = param_1[9] + param_2[9];
  param_1[10] = param_1[10] + param_2[10];
  param_1[0xb] = param_1[0xb] + param_2[0xb];
  param_1[0xc] = param_1[0xc] + param_2[0xc];
  return;
}
