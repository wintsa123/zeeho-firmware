// 功能：功能未能确认；可见对 ASN1_STRING_free 的调用。
// 名称：FUN_00478280
// 地址：0x478280
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00478280(int *param_1)

{
  if (*param_1 != 0) {
    ASN1_STRING_free((ASN1_STRING *)*param_1);
  }
  return 0;
}
