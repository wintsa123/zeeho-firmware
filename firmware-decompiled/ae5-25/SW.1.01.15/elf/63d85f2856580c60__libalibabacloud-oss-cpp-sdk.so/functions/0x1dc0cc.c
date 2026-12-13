// 功能：析构 Bucket 对象。
// 名称：~Bucket
// 地址：0x1dc0cc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::Bucket::~Bucket() */

Bucket * __thiscall AlibabaCloud::OSS::Bucket::~Bucket(Bucket *this)

{
  Owner::~Owner((Owner *)(this + 0x7c));
  std::__cxx11::string::~string((string *)(this + 0x60));
  std::__cxx11::string::~string((string *)(this + 0x48));
  std::__cxx11::string::~string((string *)(this + 0x30));
  std::__cxx11::string::~string((string *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
