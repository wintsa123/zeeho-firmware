// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3019ce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::ServerSideEncryptionRule*> * __thiscall
std::move_iterator<Aws::S3::Model::ServerSideEncryptionRule*>::operator++
          (move_iterator<Aws::S3::Model::ServerSideEncryptionRule*> *this)

{
  *(int *)this = *(int *)this + 0x28;
  return this;
}
