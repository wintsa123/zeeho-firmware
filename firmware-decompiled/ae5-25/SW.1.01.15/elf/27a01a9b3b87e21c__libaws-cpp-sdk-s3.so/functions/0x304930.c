// 功能：allocator_traits：在指定位置构造对象。
// 名称：construct<Aws::Client::S3ErrorMarshaller>
// 地址：0x304930
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* void std::allocator_traits<std::allocator<Aws::Client::S3ErrorMarshaller>
   >::construct<Aws::Client::S3ErrorMarshaller>(std::allocator<Aws::Client::S3ErrorMarshaller>&,
   Aws::Client::S3ErrorMarshaller*) */

void std::allocator_traits<std::allocator<Aws::Client::S3ErrorMarshaller>>::
     construct<Aws::Client::S3ErrorMarshaller>(allocator *param_1,S3ErrorMarshaller *param_2)

{
  __gnu_cxx::new_allocator<Aws::Client::S3ErrorMarshaller>::
  construct<Aws::Client::S3ErrorMarshaller>
            ((new_allocator<Aws::Client::S3ErrorMarshaller> *)param_1,param_2);
  return;
}
