// 功能：实现 __cmpexch_failure_order2：处理相关业务逻辑；调用 std::__cmpexch_failure_order2，根据条件分支处理，返回处理结果。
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
