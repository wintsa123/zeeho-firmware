// 功能：实现 __relocate_a_1<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Grant> >、std::allocator<Aws::S3::Model::Grant>>、__addressof<Aws::S3::Model::Grant>，包含循环遍历。
// 名称：__relocate_a_1<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>
// 地址：0x2fc658
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* Aws::S3::Model::Grant* std::__relocate_a_1<Aws::S3::Model::Grant*, Aws::S3::Model::Grant*,
   std::allocator<Aws::S3::Model::Grant> >(Aws::S3::Model::Grant*, Aws::S3::Model::Grant*,
   Aws::S3::Model::Grant*, std::allocator<Aws::S3::Model::Grant>&) */

Grant * std::
        __relocate_a_1<Aws::S3::Model::Grant*,Aws::S3::Model::Grant*,std::allocator<Aws::S3::Model::Grant>>
                  (Grant *param_1,Grant *param_2,Grant *param_3,allocator *param_4)

{
  Grant *pGVar1;
  Grant *pGVar2;
  Grant *local_1c;
  Grant *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x84) {
    pGVar1 = __addressof<Aws::S3::Model::Grant>(local_14);
    pGVar2 = __addressof<Aws::S3::Model::Grant>(local_1c);
    __relocate_object_a<Aws::S3::Model::Grant,Aws::S3::Model::Grant,std::allocator<Aws::S3::Model::Grant>>
              (pGVar1,pGVar2,param_4);
    local_14 = local_14 + 0x84;
  }
  return local_14;
}
