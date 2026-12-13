// 功能：功能未能确认；检查条件 param_1 == 4。
// 名称：__cmpexch_failure_order2
// 地址：0x227d94
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cmpexch_failure_order2(std::memory_order) */

int std::__cmpexch_failure_order2(int param_1)

{
  if (param_1 == 4) {
    param_1 = 2;
  }
  else if (param_1 == 3) {
    param_1 = 0;
  }
  return param_1;
}
