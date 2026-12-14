// 功能：实现 fromString：处理相关业务逻辑；调用 AlibabaCloud::OSS::Url::fromString、clear、std::__cxx11::string::empty、std::__cxx11::string::string、std::__cxx11::string::find，根据条件分支处理，返回处理结果。
// 名称：fromString
// 地址：0x1da4c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::fromString(std::__cxx11::string const&) */

void __thiscall AlibabaCloud::OSS::Url::fromString(Url *this,string *param_1)

{
  int iVar1;
  string asStack_fc [24];
  string asStack_e4 [24];
  string asStack_cc [24];
  string asStack_b4 [24];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  string asStack_54 [24];
  string asStack_3c [24];
  string asStack_24 [24];
  uint local_c;

  clear(this);
  iVar1 = std::__cxx11::string::empty();
  if (iVar1 == 0) {
    std::__cxx11::string::string(asStack_84,param_1);
    local_c = 0;
    std::__cxx11::string::string(asStack_9c);
    std::__cxx11::string::string(asStack_b4);
    std::__cxx11::string::string(asStack_cc);
    std::__cxx11::string::string(asStack_e4);
    std::__cxx11::string::string(asStack_fc);
    local_c = std::__cxx11::string::find((char *)asStack_84,0x252c8c);
    if (local_c != -1) {
      std::__cxx11::string::substr((uint)asStack_6c,(uint)asStack_84);
      std::__cxx11::string::operator=(asStack_fc,asStack_6c);
      std::__cxx11::string::~string(asStack_6c);
      std::__cxx11::string::erase((uint)asStack_84,0);
    }
    local_c = std::__cxx11::string::find((char)asStack_84,0x23);
    if (local_c != 0xffffffff) {
      std::__cxx11::string::substr((uint)asStack_54,(uint)asStack_84);
      std::__cxx11::string::operator=(asStack_b4,asStack_54);
      std::__cxx11::string::~string(asStack_54);
      std::__cxx11::string::erase((uint)asStack_84,local_c);
    }
    local_c = std::__cxx11::string::find((char)asStack_84,0x3f);
    if (local_c != 0xffffffff) {
      std::__cxx11::string::substr((uint)asStack_3c,(uint)asStack_84);
      std::__cxx11::string::operator=(asStack_e4,asStack_3c);
      std::__cxx11::string::~string(asStack_3c);
      std::__cxx11::string::erase((uint)asStack_84,local_c);
    }
    local_c = std::__cxx11::string::find((char)asStack_84,0x2f);
    if (local_c == 0xffffffff) {
      std::__cxx11::string::operator=(asStack_cc,"/");
    }
    else {
      std::__cxx11::string::substr((uint)asStack_24,(uint)asStack_84);
      std::__cxx11::string::operator=(asStack_cc,asStack_24);
      std::__cxx11::string::~string(asStack_24);
      std::__cxx11::string::erase((uint)asStack_84,local_c);
    }
    std::__cxx11::string::operator=(asStack_9c,asStack_84);
    setScheme(this,asStack_fc);
    setAuthority(this,asStack_9c);
    setPath(this,asStack_cc);
    setQuery(this,asStack_e4);
    setFragment(this,asStack_b4);
    std::__cxx11::string::~string(asStack_fc);
    std::__cxx11::string::~string(asStack_e4);
    std::__cxx11::string::~string(asStack_cc);
    std::__cxx11::string::~string(asStack_b4);
    std::__cxx11::string::~string(asStack_9c);
    std::__cxx11::string::~string(asStack_84);
  }
  return;
}
