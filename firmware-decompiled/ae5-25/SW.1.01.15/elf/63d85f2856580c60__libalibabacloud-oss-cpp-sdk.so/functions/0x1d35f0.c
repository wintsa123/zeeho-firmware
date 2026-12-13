// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_001d35f0
// 地址：0x1d35f0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

int * FUN_001d35f0(int *param_1)

{
  if (((int *)*param_1 != param_1 + 1) && (*param_1 != 0)) {
    operator_delete__((void *)*param_1);
  }
  return param_1;
}
