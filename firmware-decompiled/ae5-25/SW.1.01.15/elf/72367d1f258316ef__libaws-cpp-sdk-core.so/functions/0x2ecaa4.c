// 功能：通过过程链接表转发对 std::function::operator= 的调用。
// 名称：operator=
// 地址：0x2ecaa4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
::operator=(function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
            *this,_func_decltype_nullptr *param_1)

{
  operator=(this,param_1);
  return;
}
