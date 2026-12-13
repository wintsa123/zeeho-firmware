// 功能：Url：设置 UserInfo。
// 名称：setUserInfo
// 地址：0x1daccc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::setUserInfo(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Url::setUserInfo(Url *this,string *param_1)

{
  int iVar1;
  string asStack_44 [24];
  string asStack_2c [24];
  int local_14;

  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    local_14 = std::__cxx11::string::find((char)param_1,0x3a);
    if (local_14 == -1) {
      std::__cxx11::string::operator=((string *)(this + 0x18),param_1);
    }
    else {
      std::__cxx11::string::substr((uint)asStack_44,(uint)param_1);
      std::__cxx11::string::operator=((string *)(this + 0x18),asStack_44);
      std::__cxx11::string::~string(asStack_44);
      std::__cxx11::string::substr((uint)asStack_2c,(uint)param_1);
      std::__cxx11::string::operator=((string *)(this + 0x30),asStack_2c);
      std::__cxx11::string::~string(asStack_2c);
    }
  }
  else {
    std::__cxx11::string::clear();
    std::__cxx11::string::clear();
  }
  return;
}
