// 功能：std：返回尾后迭代器。
// 名称：end<std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
// 地址：0x2bef96
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* decltype (({parm#1}.end)()) std::end<std::vector<Aws::S3::Model::ObjectAttributes,
   std::allocator<Aws::S3::Model::ObjectAttributes> >
   >(std::vector<Aws::S3::Model::ObjectAttributes, std::allocator<Aws::S3::Model::ObjectAttributes>
   > const&) */

undefined4
std::
end<std::vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>>
          (vector *param_1)

{
  undefined4 uVar1;

  uVar1 = vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
          ::end((vector<Aws::S3::Model::ObjectAttributes,std::allocator<Aws::S3::Model::ObjectAttributes>>
                 *)param_1);
  return uVar1;
}
