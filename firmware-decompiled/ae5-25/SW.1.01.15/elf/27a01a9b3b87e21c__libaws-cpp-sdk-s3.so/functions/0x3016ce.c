// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x3016ce
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::Grant*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::Grant*> * __thiscall
std::move_iterator<Aws::S3::Model::Grant*>::operator++(move_iterator<Aws::S3::Model::Grant*> *this)

{
  *(int *)this = *(int *)this + 0x84;
  return this;
}
