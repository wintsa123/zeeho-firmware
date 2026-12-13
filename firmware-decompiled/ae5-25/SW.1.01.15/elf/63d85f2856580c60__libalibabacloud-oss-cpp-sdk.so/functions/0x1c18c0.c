// 功能：功能未能确认；可见对 string 的调用。
// 名称：FUN_001c18c0
// 地址：0x1c18c0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_001c18c0(int param_1,undefined4 param_2)

{
  int iVar1;
  string asStack_58 [24];
  string asStack_40 [24];
  string asStack_28 [28];

  iVar1 = FUN_001bf628(param_2,1);
  if (iVar1 != 0) {
    FUN_001bf65c(asStack_40,param_2,1);
    std::operator+((char *)asStack_58,(string *)&DAT_00251ae4);
    std::__cxx11::string::operator+=((string *)(param_1 + 0x10),asStack_58);
    std::__cxx11::string::~string(asStack_58);
    std::__cxx11::string::~string(asStack_40);
  }
  iVar1 = FUN_001bf628(param_2,2);
  if (iVar1 != 0) {
    std::__cxx11::string::operator+=((string *)(param_1 + 0x10),"\n");
    FUN_001bf65c(asStack_28,param_2,2);
    std::__cxx11::string::operator+=((string *)(param_1 + 0x10),asStack_28);
    std::__cxx11::string::~string(asStack_28);
    std::__cxx11::string::operator+=((string *)(param_1 + 0x10),"\n");
  }
  return;
}
