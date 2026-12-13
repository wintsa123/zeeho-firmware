// 功能：析构 ListPartsResult 对象。
// 名称：~ListPartsResult
// 地址：0x2b9bb0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListPartsResult::~ListPartsResult() */

ListPartsResult * __thiscall
Aws::S3::Model::ListPartsResult::~ListPartsResult(ListPartsResult *this)

{
  std::__cxx11::string::~string((string *)(this + 0x108));
  Owner::~Owner((Owner *)(this + 0xc4));
  Initiator::~Initiator((Initiator *)(this + 0x8c));
  std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::~vector
            ((vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *)(this + 0x80));
  std::__cxx11::string::~string((string *)(this + 0x58));
  std::__cxx11::string::~string((string *)(this + 0x40));
  std::__cxx11::string::~string((string *)(this + 0x28));
  std::__cxx11::string::~string((string *)(this + 0x10));
  return this;
}
