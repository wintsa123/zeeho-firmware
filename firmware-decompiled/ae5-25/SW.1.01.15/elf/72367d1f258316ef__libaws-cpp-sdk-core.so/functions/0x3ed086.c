// 功能：构造 Credentials 对象。
// 名称：Credentials
// 地址：0x3ed086
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Credentials::Credentials(aws_byte_cursor, aws_byte_cursor, aws_byte_cursor,
   unsigned long long, aws_allocator*) */

Credentials * __thiscall
Aws::Crt::Auth::Credentials::Credentials
          (Credentials *this,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 in_stack_00000018;

  uVar1 = aws_credentials_new(in_stack_00000018,param_2,param_3,param_4,param_5,param_6,param_7);
  *(undefined4 *)this = uVar1;
  return this;
}
