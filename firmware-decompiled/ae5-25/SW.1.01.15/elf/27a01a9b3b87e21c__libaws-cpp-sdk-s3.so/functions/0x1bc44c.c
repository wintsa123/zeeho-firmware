// 功能：通过过程链接表转发对 std::__relocate_a_1 的调用。
// 名称：__relocate_a_1<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion*,std::allocator<Aws::S3::Model::ObjectVersion>>
// 地址：0x1bc44c
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

ObjectVersion *
std::
__relocate_a_1<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion*,std::allocator<Aws::S3::Model::ObjectVersion>>
          (ObjectVersion *param_1,ObjectVersion *param_2,ObjectVersion *param_3,allocator *param_4)

{
  ObjectVersion *pOVar1;

  pOVar1 = __relocate_a_1<Aws::S3::Model::ObjectVersion*,Aws::S3::Model::ObjectVersion*,std::allocator<Aws::S3::Model::ObjectVersion>>
                     (param_1,param_2,param_3,param_4);
  return pOVar1;
}
