// 功能：功能未能确认；可见对 aws_last_error 的调用。
// 名称：LastErrorOrUnknown
// 地址：0x3e7ef2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::LastErrorOrUnknown() */

int Aws::Crt::LastErrorOrUnknown(void)

{
  int local_c;

  local_c = aws_last_error();
  if (local_c == 0) {
    local_c = 3;
  }
  return local_c;
}
