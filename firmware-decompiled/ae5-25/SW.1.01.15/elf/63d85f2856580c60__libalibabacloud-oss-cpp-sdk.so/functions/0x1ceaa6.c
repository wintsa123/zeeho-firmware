// 功能：功能未能确认；可见对 operator_delete__ 的调用。
// 名称：FUN_001ceaa6
// 地址：0x1ceaa6
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001ceaa6(uint *param_1)

{
  if (((*param_1 & 0x200) != 0) && (param_1[1] != 0)) {
    operator_delete__((void *)param_1[1]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  return;
}
