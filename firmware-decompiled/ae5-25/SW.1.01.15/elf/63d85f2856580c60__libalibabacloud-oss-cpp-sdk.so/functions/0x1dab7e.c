// 功能：Url：设置 Host。
// 名称：setHost
// 地址：0x1dab7e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::setHost(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Url::setHost(Url *this,string *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    std::__cxx11::string::operator=((string *)(this + 0x48),param_1);
    uVar2 = std::__cxx11::string::begin();
    uVar3 = std::__cxx11::string::end();
    uVar4 = std::__cxx11::string::begin();
    std::
    transform<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,int(*)(int)>
              (uVar2,uVar3,uVar4,tolower);
  }
  else {
    std::__cxx11::string::clear();
  }
  return;
}
