// 功能：析构 CopyObjectResultDetails 对象。
// 名称：~CopyObjectResultDetails
// 地址：0x2b2d74
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::CopyObjectResultDetails::~CopyObjectResultDetails() */

CopyObjectResultDetails * __thiscall
Aws::S3::Model::CopyObjectResultDetails::~CopyObjectResultDetails(CopyObjectResultDetails *this)

{
  std::__cxx11::string::~string((string *)(this + 0x88));
  std::__cxx11::string::~string((string *)(this + 0x6c));
  std::__cxx11::string::~string((string *)(this + 0x50));
  std::__cxx11::string::~string((string *)(this + 0x34));
  std::__cxx11::string::~string((string *)this);
  return this;
}
