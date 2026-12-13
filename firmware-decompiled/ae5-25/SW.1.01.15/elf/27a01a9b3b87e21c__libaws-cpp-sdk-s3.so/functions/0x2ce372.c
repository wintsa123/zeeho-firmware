// 功能：构造 ListMultipartUploadsResult 对象。
// 名称：ListMultipartUploadsResult
// 地址：0x2ce372
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ListMultipartUploadsResult::ListMultipartUploadsResult(Aws::S3::Model::ListMultipartUploadsResult&&)
    */

ListMultipartUploadsResult * __thiscall
Aws::S3::Model::ListMultipartUploadsResult::ListMultipartUploadsResult
          (ListMultipartUploadsResult *this,ListMultipartUploadsResult *param_1)

{
  std::__cxx11::string::string((string *)this,(string *)param_1);
  std::__cxx11::string::string((string *)(this + 0x18),(string *)(param_1 + 0x18));
  std::__cxx11::string::string((string *)(this + 0x30),(string *)(param_1 + 0x30));
  std::__cxx11::string::string((string *)(this + 0x48),(string *)(param_1 + 0x48));
  std::__cxx11::string::string((string *)(this + 0x60),(string *)(param_1 + 0x60));
  std::__cxx11::string::string((string *)(this + 0x78),(string *)(param_1 + 0x78));
  std::__cxx11::string::string((string *)(this + 0x90),(string *)(param_1 + 0x90));
  *(undefined4 *)(this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  this[0xac] = param_1[0xac];
  std::vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>>::
  vector((vector<Aws::S3::Model::MultipartUpload,std::allocator<Aws::S3::Model::MultipartUpload>> *)
         (this + 0xb0),(vector *)(param_1 + 0xb0));
  std::vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>>::vector
            ((vector<Aws::S3::Model::CommonPrefix,std::allocator<Aws::S3::Model::CommonPrefix>> *)
             (this + 0xbc),(vector *)(param_1 + 0xbc));
  *(undefined4 *)(this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)(this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  std::__cxx11::string::string((string *)(this + 0xd0),(string *)(param_1 + 0xd0));
  return this;
}
