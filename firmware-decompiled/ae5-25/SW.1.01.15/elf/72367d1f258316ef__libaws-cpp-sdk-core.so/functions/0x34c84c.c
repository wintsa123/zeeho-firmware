// 功能：功能未能确认；可见对 atol 的调用。
// 名称：ConvertToInt32
// 地址：0x34c84c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::ConvertToInt32(char const*) */

long Aws::Utils::StringUtils::ConvertToInt32(char *param_1)

{
  long lVar1;

  if (param_1 == (char *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = atol(param_1);
  }
  return lVar1;
}
