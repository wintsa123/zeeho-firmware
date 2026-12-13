// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::S3::Model::Event,Aws::S3::Model::Event>
// 地址：0x2e4264
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::S3::Model::Event>
   >::construct<Aws::S3::Model::Event,
   Aws::S3::Model::Event>(std::allocator<Aws::S3::Model::Event>&, Aws::S3::Model::Event*,
   Aws::S3::Model::Event&&) */

void std::allocator_traits<std::allocator<Aws::S3::Model::Event>>::
     construct<Aws::S3::Model::Event,Aws::S3::Model::Event>
               (allocator *param_1,Event *param_2,Event *param_3)

{
  Event *pEVar1;

  pEVar1 = forward<Aws::S3::Model::Event>((type *)param_3);
  __gnu_cxx::new_allocator<Aws::S3::Model::Event>::
  construct<Aws::S3::Model::Event,Aws::S3::Model::Event>
            ((new_allocator<Aws::S3::Model::Event> *)param_1,param_2,pEVar1);
  return;
}
