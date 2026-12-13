// 功能：析构 function 对象。
// 名称：~function
// 地址：0x3e8456
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC> (unsigned int, aws_byte_cursor const&,
   aws_allocator*)>::~function() */

function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
* __thiscall
std::
function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
::~function(function<std::shared_ptr<Aws::Crt::Crypto::ByoHMAC>(unsigned_int,aws_byte_cursor_const&,aws_allocator*)>
            *this)

{
  _Function_base::~_Function_base((_Function_base *)this);
  return this;
}
