// 功能：查找 map_info。
// 名称：find_map_info
// 地址：0x11b2a
// 组件：libcorkscrew.so
// 反编译器：Ghidra 12.2

void find_map_info(int *param_1,uint param_2)

{
  for (; (param_1 != (int *)0x0 && ((param_2 < (uint)param_1[1] || ((uint)param_1[2] <= param_2))));
      param_1 = (int *)*param_1) {
  }
  return;
}
