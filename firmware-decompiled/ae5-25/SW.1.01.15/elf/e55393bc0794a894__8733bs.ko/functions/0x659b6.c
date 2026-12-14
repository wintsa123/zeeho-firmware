// 功能：实现 ccmp_get_pn：查询、读取或获取所需数据；读写参数对象字段。
// 名称：ccmp_get_pn
// 地址：0x659b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void ccmp_get_pn(undefined1 *param_1,undefined1 *param_2)

{
  *param_1 = param_2[7];
  param_1[1] = param_2[6];
  param_1[2] = param_2[5];
  param_1[3] = param_2[4];
  param_1[4] = param_2[1];
  param_1[5] = *param_2;
  return;
}
