// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::Tiering>>。
// 名称：_S_do_relocate
// 地址：0x2efd0e
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::Tiering, std::allocator<Aws::S3::Model::Tiering>
   >::_S_do_relocate(Aws::S3::Model::Tiering*, Aws::S3::Model::Tiering*, Aws::S3::Model::Tiering*,
   std::allocator<Aws::S3::Model::Tiering>&, std::integral_constant<bool, true>) */

Tiering * std::vector<Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>::
          _S_do_relocate(Tiering *param_1,Tiering *param_2,Tiering *param_3,allocator *param_4)

{
  Tiering *pTVar1;

  pTVar1 = __relocate_a<Aws::S3::Model::Tiering*,Aws::S3::Model::Tiering*,std::allocator<Aws::S3::Model::Tiering>>
                     (param_1,param_2,param_3,param_4);
  return pTVar1;
}
