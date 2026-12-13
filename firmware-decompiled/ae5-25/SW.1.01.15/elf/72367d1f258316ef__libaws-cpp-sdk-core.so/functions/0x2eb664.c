// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
// 地址：0x2eb664
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
               (allocator *param_1,char **param_2)

{
  allocate_shared<Aws::Internal::EC2MetadataClient,std::allocator<Aws::Internal::EC2MetadataClient>,char_const*>
            (param_1,param_2);
  return;
}
