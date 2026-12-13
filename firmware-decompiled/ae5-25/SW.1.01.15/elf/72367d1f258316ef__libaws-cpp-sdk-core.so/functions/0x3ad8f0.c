// 功能：功能未能确认；可见对 std::__cxx11::stringstream::stringstream、Aws::Utils::DateTime::WasParseSuccessful 的调用。
// 名称：operator.cast.to.string
// 地址：0x3ad8f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* RequestInfo::operator std::__cxx11::string() */

RequestInfo * __thiscall RequestInfo::operator_cast_to_string(RequestInfo *this)

{
  bool bVar1;
  int iVar2;
  ostream *poVar3;
  DateTime *in_r1;
  stringstream asStack_108 [8];
  ostream aoStack_100 [200];
  DateTime aDStack_38 [16];
  string asStack_28 [28];

  std::__cxx11::stringstream::stringstream(asStack_108);
  iVar2 = Aws::Utils::DateTime::WasParseSuccessful(in_r1);
  if (iVar2 != 0) {
    Aws::Utils::DateTime::DateTime(aDStack_38);
    iVar2 = Aws::Utils::DateTime::operator!=(in_r1,aDStack_38);
    if (iVar2 != 0) {
      bVar1 = true;
      goto LAB_003ad93c;
    }
  }
  bVar1 = false;
LAB_003ad93c:
  if (bVar1) {
    if (*(int *)(in_r1 + 0x10) < 2) {
                    /* WARNING: Subroutine does not return */
      __assert_fail("attempt > 1",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/client/AWSClient.cpp"
                    ,0x6a,"RequestInfo::operator Aws::String()");
    }
    poVar3 = std::operator<<(aoStack_100,"ttl=");
    Aws::Utils::DateTime::ToGmtString_abi_cxx11_(asStack_28,in_r1,2);
    poVar3 = std::operator<<(poVar3,asStack_28);
    std::operator<<(poVar3,"; ");
    std::__cxx11::string::~string(asStack_28);
  }
  poVar3 = std::operator<<(aoStack_100,"attempt=");
  std::ostream::operator<<(poVar3,*(long *)(in_r1 + 0x10));
  if (0 < *(int *)(in_r1 + 0x14)) {
    poVar3 = std::operator<<(aoStack_100,"; max=");
    std::ostream::operator<<(poVar3,*(long *)(in_r1 + 0x14));
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::stringstream::~stringstream(asStack_108);
  return this;
}
