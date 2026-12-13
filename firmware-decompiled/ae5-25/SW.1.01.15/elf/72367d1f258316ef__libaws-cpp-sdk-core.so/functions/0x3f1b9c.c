// 功能：将 param_1 写入 this 偏移 0x9c 处的字段。
// 名称：SetShouldSignHeaderCallback
// 地址：0x3f1b9c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Auth::AwsSigningConfig::SetShouldSignHeaderCallback(bool (*)(aws_byte_cursor const*,
   void*)) */

void __thiscall
Aws::Crt::Auth::AwsSigningConfig::SetShouldSignHeaderCallback
          (AwsSigningConfig *this,_func_bool_aws_byte_cursor_ptr_void_ptr *param_1)

{
  *(_func_bool_aws_byte_cursor_ptr_void_ptr **)(this + 0x9c) = param_1;
  return;
}
