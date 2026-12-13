// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<std::_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::_Vector_impl&>
// 地址：0x1bc8cc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<std::_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::_Vector_impl&>
                 (_Vector_impl *param_1)

{
  type *ptVar1;

  ptVar1 = move<std::_Vector_base<Aws::S3::Model::IntelligentTieringConfiguration,std::allocator<Aws::S3::Model::IntelligentTieringConfiguration>>::_Vector_impl&>
                     (param_1);
  return ptVar1;
}
