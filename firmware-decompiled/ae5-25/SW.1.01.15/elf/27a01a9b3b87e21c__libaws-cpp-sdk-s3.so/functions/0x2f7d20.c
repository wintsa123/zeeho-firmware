// 功能：实现 __relocate_a<Aws::S3::Model::Event*,Aws::S3::Model::Event*,std::allocator<Aws::S3::Model::Event>>：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Event> >、std::allocator<Aws::S3::Model::Event>>、__niter_base<Aws::S3::Model::Event*>、__relocate_a_1<Aws::S3::Mode…
// 名称：__relocate_a<Aws::S3::Model::Event*,Aws::S3::Model::Event*,std::allocator<Aws::S3::Model::Event>>
// 地址：0x2f7d20
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Event* std::__relocate_a<Aws::S3::Model::Event*, Aws::S3::Model::Event*,
   std::allocator<Aws::S3::Model::Event> >(Aws::S3::Model::Event*, Aws::S3::Model::Event*,
   Aws::S3::Model::Event*, std::allocator<Aws::S3::Model::Event>&) */

Event * std::
        __relocate_a<Aws::S3::Model::Event*,Aws::S3::Model::Event*,std::allocator<Aws::S3::Model::Event>>
                  (Event *param_1,Event *param_2,Event *param_3,allocator *param_4)

{
  Event *pEVar1;
  Event *pEVar2;
  Event *pEVar3;

  pEVar1 = __niter_base<Aws::S3::Model::Event*>(param_1);
  pEVar2 = __niter_base<Aws::S3::Model::Event*>(param_2);
  pEVar3 = __niter_base<Aws::S3::Model::Event*>(param_3);
  pEVar1 = (Event *)__relocate_a_1<Aws::S3::Model::Event,Aws::S3::Model::Event>
                              (pEVar1,pEVar2,pEVar3,param_4);
  return pEVar1;
}
