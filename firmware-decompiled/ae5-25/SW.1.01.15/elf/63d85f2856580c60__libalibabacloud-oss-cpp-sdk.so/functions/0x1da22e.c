// 功能：析构 Url 对象。
// 名称：~Url
// 地址：0x1da22e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Url::~Url() */

Url * __thiscall AlibabaCloud::OSS::Url::~Url(Url *this)

{
  std::__cxx11::string::~string((string *)(this + 0x94));
  std::__cxx11::string::~string((string *)(this + 0x7c));
  std::__cxx11::string::~string((string *)(this + 0x60));
  std::__cxx11::string::~string((string *)(this + 0x48));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
