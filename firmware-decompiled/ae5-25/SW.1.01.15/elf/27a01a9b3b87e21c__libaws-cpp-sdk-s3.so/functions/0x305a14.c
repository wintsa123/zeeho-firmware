// 功能：在源区间和目标区间之间复制或移动元素。
// 名称：__copy_move_a2<true,Aws::S3::Model::Event*,Aws::S3::Model::Event*>
// 地址：0x305a14
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Event* std::__copy_move_a2<true, Aws::S3::Model::Event*,
   Aws::S3::Model::Event*>(Aws::S3::Model::Event*, Aws::S3::Model::Event*, Aws::S3::Model::Event*)
    */

Event * std::__copy_move_a2<true,Aws::S3::Model::Event*,Aws::S3::Model::Event*>
                  (Event *param_1,Event *param_2,Event *param_3)

{
  Event *pEVar1;
  Event *pEVar2;
  Event *pEVar3;
  Event *local_1c;
  Event *local_18;
  Event *local_14;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  pEVar1 = __niter_base<Aws::S3::Model::Event*>(param_1);
  pEVar2 = __niter_base<Aws::S3::Model::Event*>(local_18);
  pEVar3 = __niter_base<Aws::S3::Model::Event*>(local_1c);
  pEVar1 = __copy_move_a<true,Aws::S3::Model::Event*,Aws::S3::Model::Event*>(pEVar1,pEVar2,pEVar3);
  pEVar1 = __niter_wrap<Aws::S3::Model::Event*>(&local_1c,pEVar1);
  return pEVar1;
}
