// 功能：通过过程链接表转发对 std::move 的调用。
// 名称：move<void(*&)(std::_Any_data_const&,Aws::Crt::Http::HttpStream&,aws_http_header_block&&,aws_http_header_const*&&,unsigned_int&&)>
// 地址：0x311f64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

type * std::
       move<void(*&)(std::_Any_data_const&,Aws::Crt::Http::HttpStream&,aws_http_header_block&&,aws_http_header_const*&&,unsigned_int&&)>
                 (_func_void__Any_data_ptr_HttpStream_ptr_aws_http_header_block_ptr_aws_http_header_ptr_ptr_uint_ptr
                  *param_1)

{
  type *ptVar1;

  ptVar1 = move<void(*&)(std::_Any_data_const&,Aws::Crt::Http::HttpStream&,aws_http_header_block&&,aws_http_header_const*&&,unsigned_int&&)>
                     (param_1);
  return ptVar1;
}
