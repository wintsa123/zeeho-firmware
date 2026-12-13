// 功能：功能未能确认；可见对 abort 的调用。
// 名称：__throw_regex_error
// 地址：0x22e220
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__throw_regex_error(std::regex_constants::error_type, char const*) */

void std::__throw_regex_error(void)

{
                    /* WARNING: Subroutine does not return */
  abort();
}
