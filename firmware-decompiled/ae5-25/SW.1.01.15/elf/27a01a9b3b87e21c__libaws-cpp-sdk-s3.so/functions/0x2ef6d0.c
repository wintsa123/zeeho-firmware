// 功能：功能未能确认。
// 名称：_S_do_relocate
// 地址：0x2ef6d0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Tag, std::allocator<Aws::S3::Model::Tag>
   >::_S_do_relocate(Aws::S3::Model::Tag*, Aws::S3::Model::Tag*, Aws::S3::Model::Tag*,
   std::allocator<Aws::S3::Model::Tag>&, std::integral_constant<bool, true>) */

Tag * std::vector<Aws::S3::Model::Tag,std::allocator<Aws::S3::Model::Tag>>::_S_do_relocate
                (Tag *param_1,Tag *param_2,Tag *param_3,allocator *param_4)

{
  Tag *pTVar1;

  pTVar1 = __relocate_a<Aws::S3::Model::Tag*,Aws::S3::Model::Tag*,std::allocator<Aws::S3::Model::Tag>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
