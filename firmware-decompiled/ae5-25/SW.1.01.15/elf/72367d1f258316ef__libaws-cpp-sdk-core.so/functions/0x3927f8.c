// 功能：功能未能确认；可见对 std::streambuf::pptr、std::streambuf::epptr 的调用。
// 名称：xsputn
// 地址：0x3927f8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Stream::SimpleStreamBuf::xsputn(char const*, int) */

int __thiscall
Aws::Utils::Stream::SimpleStreamBuf::xsputn(SimpleStreamBuf *this,char *param_1,int param_2)

{
  uint *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  char *pcVar7;
  uint local_30;
  uint local_2c;
  size_t local_28;
  void *local_24;
  void *local_20;
  int local_1c;

  local_1c = 0;
  while( true ) {
    while( true ) {
      if (param_2 <= local_1c) {
        return local_1c;
      }
      local_20 = (void *)std::streambuf::pptr();
      local_24 = (void *)std::streambuf::epptr();
      if (local_24 <= local_20) break;
      local_30 = param_2 - local_1c;
      local_2c = (int)local_24 - (int)local_20;
      puVar1 = std::min<unsigned_int>(&local_30,&local_2c);
      local_28 = *puVar1;
      memcpy(local_20,param_1 + local_1c,local_28);
      local_1c = local_28 + local_1c;
      std::streambuf::setp((char *)this,(char *)(local_28 + (int)local_20));
      pcVar7 = *(char **)(this + 0x20);
      pcVar2 = (char *)std::streambuf::gptr();
      std::streambuf::pptr();
      std::streambuf::setg((char *)this,pcVar7,pcVar2);
    }
    pcVar6 = *(code **)(*(int *)this + 0x34);
    uVar3 = std::char_traits<char>::to_int_type(param_1 + local_1c);
    iVar4 = (*pcVar6)(this,uVar3);
    iVar5 = std::char_traits<char>::eof();
    if (iVar4 == iVar5) break;
    local_1c = local_1c + 1;
  }
  return local_1c;
}
