// 功能：构造 ServerSideEncryptionByDefault 对象。
// 名称：ServerSideEncryptionByDefault
// 地址：0x2efbd2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::ServerSideEncryptionByDefault::ServerSideEncryptionByDefault(Aws::S3::Model::ServerSideEncryptionByDefault&&)
    */

ServerSideEncryptionByDefault * __thiscall
Aws::S3::Model::ServerSideEncryptionByDefault::ServerSideEncryptionByDefault
          (ServerSideEncryptionByDefault *this,ServerSideEncryptionByDefault *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  this[4] = param_1[4];
  std::__cxx11::string::string((string *)(this + 8),(string *)(param_1 + 8));
  this[0x20] = param_1[0x20];
  return this;
}
