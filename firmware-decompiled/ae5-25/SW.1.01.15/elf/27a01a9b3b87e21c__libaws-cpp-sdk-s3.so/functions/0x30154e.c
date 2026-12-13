// 功能：move_iterator：执行递增操作。
// 名称：operator++
// 地址：0x30154e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::move_iterator<Aws::S3::Model::DeletedObject*>::TEMPNAMEPLACEHOLDERVALUE() */

move_iterator<Aws::S3::Model::DeletedObject*> * __thiscall
std::move_iterator<Aws::S3::Model::DeletedObject*>::operator++
          (move_iterator<Aws::S3::Model::DeletedObject*> *this)

{
  *(int *)this = *(int *)this + 0x54;
  return this;
}
