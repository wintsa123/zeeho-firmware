// 功能：通过过程链接表转发对 __gnu_cxx::new_allocator::destroy 的调用。
// 名称：destroy<Aws::Client::S3ErrorMarshaller>
// 地址：0x1c2ed8
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::new_allocator<Aws::Client::S3ErrorMarshaller>::destroy<Aws::Client::S3ErrorMarshaller>
          (new_allocator<Aws::Client::S3ErrorMarshaller> *this,S3ErrorMarshaller *param_1)

{
  destroy<Aws::Client::S3ErrorMarshaller>(this,param_1);
  return;
}
