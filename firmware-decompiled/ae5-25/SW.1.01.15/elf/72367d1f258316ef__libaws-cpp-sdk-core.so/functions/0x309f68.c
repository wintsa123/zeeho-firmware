// 功能：通过过程链接表转发对 std::allocate_shared 的调用。
// 名称：allocate_shared<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
// 地址：0x309f68
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::
     allocate_shared<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
               (allocator *param_1,aws_byte_cursor *param_2,aws_byte_cursor *param_3,
               aws_byte_cursor *param_4,longlong *param_5)

{
  allocate_shared<Aws::Crt::Auth::Credentials,std::allocator<Aws::Crt::Auth::Credentials>,aws_byte_cursor,aws_byte_cursor,aws_byte_cursor,long_long>
            (param_1,param_2,param_3,param_4,param_5);
  return;
}
