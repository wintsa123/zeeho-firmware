// 功能：GetBucketPolicyResult：执行赋值操作。
// 名称：operator=
// 地址：0x1e6200
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::S3::Model::GetBucketPolicyResult::TEMPNAMEPLACEHOLDERVALUE(Aws::S3::Model::GetBucketPolicyResult&&)
    */

GetBucketPolicyResult * __thiscall
Aws::S3::Model::GetBucketPolicyResult::operator=
          (GetBucketPolicyResult *this,GetBucketPolicyResult *param_1)

{
  type *ptVar1;
  type *ptVar2;

  if (this != param_1) {
    ptVar1 = std::move<Aws::Utils::Stream::ResponseStream&>((ResponseStream *)param_1);
    Aws::Utils::Stream::ResponseStream::operator=((ResponseStream *)this,(ResponseStream *)ptVar1);
    ptVar2 = std::move<std::__cxx11::string&>((string *)(param_1 + 4));
    std::__cxx11::string::operator=((string *)(this + 4),(string *)ptVar2);
  }
  return this;
}
