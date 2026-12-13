// 功能：通过过程链接表转发对 std::__relocate_object_a 的调用。
// 名称：__relocate_object_a<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>
// 地址：0x1c71bc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     __relocate_object_a<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>
               (Tiering *param_1,Tiering *param_2,allocator *param_3)

{
  __relocate_object_a<Aws::S3::Model::Tiering,Aws::S3::Model::Tiering,std::allocator<Aws::S3::Model::Tiering>>
            (param_1,param_2,param_3);
  return;
}
