// 功能：功能未能确认；可见对 EC_KEY_free 的调用。
// 名称：FUN_00506fe4
// 地址：0x506fe4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00506fe4(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    EC_KEY_free((EC_KEY *)*param_1);
  }
  return;
}
