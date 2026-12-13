// 功能：功能未能确认；可见对 strlen、std::__cxx11::string::find 的调用。
// 名称：Replace
// 地址：0x34bc6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::Replace(std::__cxx11::string&, char const*, char const*) */

void Aws::Utils::StringUtils::Replace(string *param_1,char *param_2,char *param_3)

{
  char *pcVar1;

  if ((param_2 != (char *)0x0) && (param_3 != (char *)0x0)) {
    strlen(param_3);
    strlen(param_2);
    while (pcVar1 = (char *)std::__cxx11::string::find((char *)param_1,(uint)param_2),
          pcVar1 != (char *)0xffffffff) {
      std::__cxx11::string::erase((uint)param_1,(uint)pcVar1);
      std::__cxx11::string::insert((uint)param_1,pcVar1);
    }
  }
  return;
}
