// 功能：实现 indent：处理相关业务逻辑；调用 Json::StyledWriter::indent、std::__cxx11::string::_M_construct、std::__cxx11::string::_M_append、operator_delete，根据条件分支处理，返回处理结果。
// 名称：indent
// 地址：0x17cfc8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::indent() */

void __thiscall Json::StyledWriter::indent(StyledWriter *this)

{
  char *local_28;
  uint uStack_24;
  char acStack_20 [20];

  local_28 = acStack_20;
  std::__cxx11::string::_M_construct((string *)&local_28,*(uint *)(this + 0x44),' ');
  std::__cxx11::string::_M_append((string *)(this + 0x28),local_28,uStack_24);
  if (local_28 != acStack_20) {
    operator_delete(local_28);
  }
  return;
}
