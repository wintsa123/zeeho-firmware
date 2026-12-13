// 功能：vector：返回可容纳的最大元素数。
// 名称：max_size
// 地址：0x2f00be
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::NoncurrentVersionTransition,
   std::allocator<Aws::S3::Model::NoncurrentVersionTransition> >::max_size() const */

undefined4 __thiscall
std::
vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
::max_size(vector<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
           *this)

{
  allocator *paVar1;
  undefined4 uVar2;

  paVar1 = (allocator *)
           _Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
           ::_M_get_Tp_allocator
                     ((_Vector_base<Aws::S3::Model::NoncurrentVersionTransition,std::allocator<Aws::S3::Model::NoncurrentVersionTransition>>
                       *)this);
  uVar2 = _S_max_size(paVar1);
  return uVar2;
}
