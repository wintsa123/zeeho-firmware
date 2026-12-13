// 功能：功能未能确认；可见对 std::__cxx11::string::string、string 的调用。
// 名称：FUN_001bb7d8
// 地址：0x1bb7d8
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001bb7d8(undefined4 param_1,undefined4 param_2)

{
  string asStack_50 [24];
  undefined1 auStack_38 [39];
  char local_11;

  FUN_001bacea(auStack_38);
  std::__cxx11::string::string(asStack_50);
  local_11 = FUN_001bb6fc(auStack_38,param_1,param_2,asStack_50);
  if (local_11 != '\x01') {
                    /* WARNING: Subroutine does not return */
    FUN_001bbfa6(asStack_50);
  }
  std::__cxx11::string::~string(asStack_50);
  FUN_001bad2c(auStack_38);
  return param_1;
}
