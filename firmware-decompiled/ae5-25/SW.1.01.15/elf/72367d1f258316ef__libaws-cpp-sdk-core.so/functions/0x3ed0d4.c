// 功能：构造 Credentials 对象。
// 名称：Credentials
// 地址：0x3ed0d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::Credentials::Credentials(aws_allocator*) */

Credentials * __thiscall
Aws::Crt::Auth::Credentials::Credentials(Credentials *this,aws_allocator *param_1)

{
  undefined4 uVar1;

  uVar1 = aws_credentials_new_anonymous(param_1);
  *(undefined4 *)this = uVar1;
  return this;
}
