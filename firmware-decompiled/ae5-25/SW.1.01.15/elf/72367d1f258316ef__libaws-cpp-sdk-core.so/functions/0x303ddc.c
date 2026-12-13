// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Internal::EC2MetadataClient>
// 地址：0x303ddc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Internal::EC2MetadataClient>::
destroy<Aws::Internal::EC2MetadataClient>
          (new_allocator<Aws::Internal::EC2MetadataClient> *this,EC2MetadataClient *param_1)

{
  destroy<Aws::Internal::EC2MetadataClient>(this,param_1);
  return;
}
