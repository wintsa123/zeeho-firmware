// 功能：功能未能确认；可见对 std::__cxx11::string::empty、string 的调用。
// 名称：FUN_001fc4d8
// 地址：0x1fc4d8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

string * FUN_001fc4d8(string *param_1,undefined4 param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  OptionalObjectAttributesMapper aOStack_40 [24];
  string asStack_28 [28];

  Aws::S3::Model::OptionalObjectAttributesMapper::GetNameForOptionalObjectAttributes_abi_cxx11_
            (aOStack_40,*param_4);
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    std::operator+(asStack_28,param_3);
    std::operator+(param_1,asStack_28);
    std::__cxx11::string::~string(asStack_28);
  }
  else {
    std::__cxx11::string::string(param_1,(string *)aOStack_40);
  }
  std::__cxx11::string::~string((string *)aOStack_40);
  return param_1;
}
