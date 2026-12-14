// 功能：实现 _S_do_relocate：处理相关业务逻辑；调用 std::allocator<Aws::S3::Model::ObjectPart>>。
// 名称：_S_do_relocate
// 地址：0x2f19c8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::vector<Aws::S3::Model::ObjectPart, std::allocator<Aws::S3::Model::ObjectPart>
   >::_S_do_relocate(Aws::S3::Model::ObjectPart*, Aws::S3::Model::ObjectPart*,
   Aws::S3::Model::ObjectPart*, std::allocator<Aws::S3::Model::ObjectPart>&,
   std::integral_constant<bool, true>) */

ObjectPart *
std::vector<Aws::S3::Model::ObjectPart,std::allocator<Aws::S3::Model::ObjectPart>>::_S_do_relocate
          (ObjectPart *param_1,ObjectPart *param_2,ObjectPart *param_3,allocator *param_4)

{
  ObjectPart *pOVar1;

  pOVar1 = __relocate_a<Aws::S3::Model::ObjectPart*,Aws::S3::Model::ObjectPart*,std::allocator<Aws::S3::Model::ObjectPart>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
