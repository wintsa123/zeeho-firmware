// 功能：功能未能确认；可见对 atoll 的调用。
// 名称：ConvertToInt64
// 地址：0x34c81e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::ConvertToInt64(char const*) */

longlong Aws::Utils::StringUtils::ConvertToInt64(char *param_1)

{
  longlong lVar1;

  if (param_1 == (char *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = atoll(param_1);
  }
  return lVar1;
}
