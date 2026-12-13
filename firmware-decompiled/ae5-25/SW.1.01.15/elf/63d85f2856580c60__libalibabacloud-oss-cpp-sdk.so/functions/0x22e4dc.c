// 功能：功能未能确认；可见返回表达式 local_c + 1。
// 名称：_M_find_escape
// 地址：0x22e4dc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_ScannerBase::_M_find_escape(char) */

char * __thiscall std::__detail::_ScannerBase::_M_find_escape(_ScannerBase *this,char param_1)

{
  char *local_c;

  local_c = *(char **)(this + 0x88);
  while( true ) {
    if (*local_c == '\0') {
      return (char *)0x0;
    }
    if (param_1 == *local_c) break;
    local_c = local_c + 2;
  }
  return local_c + 1;
}
