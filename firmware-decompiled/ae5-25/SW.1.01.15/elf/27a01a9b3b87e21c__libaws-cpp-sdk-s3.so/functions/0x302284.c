// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x302284
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::ReplicationRule*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::ReplicationRule*> * __thiscall
std::move_iterator<Aws::S3::Model::ReplicationRule*>::operator++
          (move_iterator<Aws::S3::Model::ReplicationRule*> *this)

{
  *(int *)this = *(int *)this + 0x18c;
  return this;
}
