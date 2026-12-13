// 功能：构造 ListObjectsResult 对象。
// 名称：ListObjectsResult
// 地址：0x2cecae
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsResult::ListObjectsResult(Aws::S3::Model::ListObjectsResult&&) */

ListObjectsResult * __thiscall
Aws::S3::Model::ListObjectsResult::ListObjectsResult
          (ListObjectsResult *this,ListObjectsResult *param_1)

{
  *this = *param_1;
  std::__cxx11::string::string((string *)(this + 4),(string *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x1c),(string *)(param_1 + 0x1c));
  std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::vector
            ((vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)(this + 0x34),
             (vector *)(param_1 + 0x34));
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
  std::__cxx11::string::string((string *)(this + 0x58),(string *)(param_1 + 0x58));
  std::__cxx11::string::string((string *)(this + 0x70),(string *)(param_1 + 0x70));
  *(undefined4 *)(this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 0x8c),(vector *)(param_1 + 0x8c));
  *(undefined4 *)(this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  std::__cxx11::string::string((string *)(this + 0xa0),(string *)(param_1 + 0xa0));
  return this;
}
