// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x301c4a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::NoncurrentVersionTransition*> * __thiscall
std::move_iterator<Aws::S3::Model::NoncurrentVersionTransition*>::operator++
          (move_iterator<Aws::S3::Model::NoncurrentVersionTransition*> *this)

{
  *(int *)this = *(int *)this + 0x18;
  return this;
}
