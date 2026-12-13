// 功能：功能未能确认；可见对 std::streambuf::pptr、std::streambuf::gptr 的调用。
// 名称：overflow
// 地址：0x392734
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::overflow(int) */

int __thiscall Aws::Utils::Stream::SimpleStreamBuf::overflow(SimpleStreamBuf *this,int param_1)

{
  char cVar1;
  int local_38;
  SimpleStreamBuf *local_34;
  char *local_28;
  char *local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;

  local_c = -1;
  if (param_1 == -1) {
    local_c = -1;
  }
  else {
    local_10 = *(int *)(this + 0x20);
    local_38 = param_1;
    local_34 = this;
    local_14 = std::streambuf::pptr();
    local_18 = std::streambuf::gptr();
    local_1c = std::streambuf::egptr();
    local_20 = *(int *)(local_34 + 0x24);
    cVar1 = GrowBuffer(local_34);
    if (cVar1 == '\x01') {
      local_24 = *(char **)(local_34 + 0x20);
      local_28 = local_24 + *(int *)(local_34 + 0x24);
      std::streambuf::setp((char *)local_34,local_24 + (local_14 - local_10) + 1);
      std::streambuf::setg((char *)local_34,local_24,local_24 + (local_18 - local_10));
      cVar1 = std::char_traits<char>::to_char_type(&local_38);
      local_24[local_20] = cVar1;
      local_c = local_38;
    }
  }
  return local_c;
}
