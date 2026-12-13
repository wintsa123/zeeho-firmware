// 功能：功能未能确认；可见对 shared_ptr 的调用。
// 名称：GetEC2MetadataClient
// 地址：0x32fb64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Internal::GetEC2MetadataClient() */

Internal * __thiscall Aws::Internal::GetEC2MetadataClient(Internal *this)

{
  std::shared_ptr<Aws::Internal::EC2MetadataClient>::shared_ptr
            ((shared_ptr<Aws::Internal::EC2MetadataClient> *)this,(shared_ptr *)&DAT_0068829c);
  return this;
}
