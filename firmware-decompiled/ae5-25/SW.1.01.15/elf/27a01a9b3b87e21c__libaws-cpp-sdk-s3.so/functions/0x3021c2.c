// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3021c2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::OwnershipControlsRule*> * __thiscall
std::move_iterator<Aws::S3::Model::OwnershipControlsRule*>::operator++
          (move_iterator<Aws::S3::Model::OwnershipControlsRule*> *this)

{
  *(int *)this = *(int *)this + 8;
  return this;
}
