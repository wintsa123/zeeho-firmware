// 功能：构造 ListPartsResult 对象。
// 名称：ListPartsResult
// 地址：0x1ffd5c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListPartsResult::ListPartsResult() */

ListPartsResult * __thiscall Aws::S3::Model::ListPartsResult::ListPartsResult(ListPartsResult *this)

{
  Aws::Utils::DateTime::DateTime((DateTime *)this);
  std::__cxx11::string::string((string *)(this + 0x10));
  std::__cxx11::string::string((string *)(this + 0x28));
  std::__cxx11::string::string((string *)(this + 0x40));
  std::__cxx11::string::string((string *)(this + 0x58));
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 0;
  this[0x7c] = (ListPartsResult)0x0;
  std::vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>>::vector
            ((vector<Aws::S3::Model::Part,std::allocator<Aws::S3::Model::Part>> *)(this + 0x80));
  Initiator::Initiator((Initiator *)(this + 0x8c));
  Owner::Owner((Owner *)(this + 0xc4));
  *(undefined4 *)(this + 0xfc) = 0;
  *(undefined4 *)(this + 0x100) = 0;
  *(undefined4 *)(this + 0x104) = 0;
  std::__cxx11::string::string((string *)(this + 0x108));
  return this;
}
