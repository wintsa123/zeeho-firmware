// 功能：功能未能确认。
// 名称：FUN_003ed95a
// 地址：0x3ed95a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_003ed95a(DelegateCredentialsProviderCallbackArgs *param_1)

{
  Aws::Crt::Delete<Aws::Crt::Auth::DelegateCredentialsProviderCallbackArgs>
            (param_1,*(aws_allocator **)param_1);
  return;
}
