// 功能：功能未能确认；可见对 std::__cxx11::string::size、__assert_fail 的调用。
// 名称：FUN_001c300a
// 地址：0x1c300a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c300a(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = std::__cxx11::string::size();
  uVar2 = std::__cxx11::string::size();
  if (uVar1 < uVar2) {
                    /* WARNING: Subroutine does not return */
    __assert_fail("indentString_.size() >= indentation_.size()",
                  "/home/chenjian/aliyun-oss-cpp-sdk-master/sdk/src/external/json/jsoncpp.cpp",
                  0x1494,"void AlibabaCloud::OSS::Json::BuiltStyledStreamWriter::unindent()");
  }
  std::__cxx11::string::size();
  std::__cxx11::string::size();
  std::__cxx11::string::resize(param_1 + 0x14);
  return;
}
