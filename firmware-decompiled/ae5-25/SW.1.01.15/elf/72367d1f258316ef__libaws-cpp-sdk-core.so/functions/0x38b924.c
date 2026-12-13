// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、Utils::DateTime::Now 的调用。
// 名称：CreateTempFilePath[abi:cxx11]
// 地址：0x38b924
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::CreateTempFilePath[abi:cxx11]() */

FileSystem * __thiscall Aws::FileSystem::CreateTempFilePath_abi_cxx11_(FileSystem *this)

{
  bool bVar1;
  ostream *poVar2;
  int iVar3;
  longlong lVar4;
  ostringstream aoStack_200 [200];
  DateTime aDStack_138 [20];
  stringstream asStack_124 [8];
  ostream aoStack_11c [200];
  string asStack_54 [24];
  UUID aUStack_3c [24];
  UUID aUStack_24 [16];
  int *local_14;

  std::__cxx11::stringstream::stringstream(asStack_124);
  Utils::DateTime::Now(aDStack_138);
  Utils::DateTime::ToGmtString_abi_cxx11_((char *)asStack_54);
  poVar2 = std::operator<<(aoStack_11c,asStack_54);
  lVar4 = Utils::DateTime::Millis();
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,lVar4);
  Utils::UUID::PseudoRandomUUID(aUStack_24);
  Utils::UUID::operator_cast_to_string(aUStack_3c);
  std::operator<<(poVar2,(string *)aUStack_3c);
  std::__cxx11::string::~string((string *)aUStack_3c);
  std::__cxx11::string::~string(asStack_54);
  std::__cxx11::stringstream::str();
  local_14 = (int *)Utils::Logging::GetLogSystem();
  if ((local_14 == (int *)0x0) || (iVar3 = (**(code **)(*local_14 + 8))(local_14), iVar3 < 5)) {
    bVar1 = false;
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    std::__cxx11::ostringstream::ostringstream(aoStack_200);
    poVar2 = std::operator<<((ostream *)aoStack_200,"CreateTempFilePath generated: ");
    std::operator<<(poVar2,(string *)this);
    (**(code **)(*local_14 + 0x14))(local_14,5,DAT_006717d8,aoStack_200);
    std::__cxx11::ostringstream::~ostringstream(aoStack_200);
  }
  std::__cxx11::stringstream::~stringstream(asStack_124);
  return this;
}
