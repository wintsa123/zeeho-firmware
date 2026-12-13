// 功能：功能未能确认；可见对 strlen、std::__throw_length_error 的调用。
// 名称：operator<<
// 地址：0x1baec
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::internal::LogMessage::TEMPNAMEPLACEHOLDERVALUE(char const*) */

LogMessage * __thiscall
google::protobuf::internal::LogMessage::operator<<(LogMessage *this,char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  if (0x3fffffffU - *(int *)(this + 0x10) < sVar1) {
                    /* WARNING: Subroutine does not return */
    std::__throw_length_error("basic_string::append");
  }
  std::__cxx11::string::_M_append((char *)(this + 0xc),(uint)param_1);
  return this;
}
