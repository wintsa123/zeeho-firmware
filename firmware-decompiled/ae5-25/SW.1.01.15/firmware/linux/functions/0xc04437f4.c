// 功能：功能未能确认；可见对 ns_to_timespec_part_0 的调用。
// 名称：ns_to_timespec
// 地址：0xc04437f4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 * ns_to_timespec(undefined4 *param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_3 == 0 && param_4 == 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  ns_to_timespec_part_0();
  return param_1;
}
