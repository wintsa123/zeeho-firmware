// 功能：功能未能确认；可见对 OCSP_RESPONSE_free 的调用。
// 名称：FUN_004ebb70
// 地址：0x4ebb70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_004ebb70(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    OCSP_RESPONSE_free((OCSP_RESPONSE *)*param_1);
  }
  return;
}
