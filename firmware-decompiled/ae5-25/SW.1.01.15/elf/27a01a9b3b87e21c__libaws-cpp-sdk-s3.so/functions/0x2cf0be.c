// 功能：构造 ListObjectsV2Result 对象。
// 名称：ListObjectsV2Result
// 地址：0x2cf0be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListObjectsV2Result::ListObjectsV2Result(Aws::S3::Model::ListObjectsV2Result&&)
    */

ListObjectsV2Result * __thiscall
Aws::S3::Model::ListObjectsV2Result::ListObjectsV2Result
          (ListObjectsV2Result *this,ListObjectsV2Result *param_1)

{
  *this = *param_1;
  std::vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>>::vector
            ((vector<Aws::S3::Model::Object,std::allocator<Aws::S3::Model::Object>> *)(this + 4),
             (vector *)(param_1 + 4));
  std::__cxx11::string::string((string *)(this + 0x10),(string *)(param_1 + 0x10));
  std::__cxx11::string::string((string *)(this + 0x28),(string *)(param_1 + 0x28));
  std::__cxx11::string::string((string *)(this + 0x40),(string *)(param_1 + 0x40));
  *(undefined4 *)(this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 0x5c),(vector *)(param_1 + 0x5c));
  *(undefined4 *)(this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)(this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  std::__cxx11::string::string((string *)(this + 0x70),(string *)(param_1 + 0x70));
  std::__cxx11::string::string((string *)(this + 0x88),(string *)(param_1 + 0x88));
  std::__cxx11::string::string((string *)(this + 0xa0),(string *)(param_1 + 0xa0));
  *(undefined4 *)(this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  std::__cxx11::string::string((string *)(this + 0xbc),(string *)(param_1 + 0xbc));
  return this;
}
