// 功能：通过过程链接表转发对 std::unique_ptr::reset 的调用。
// 名称：reset
// 地址：0x304d6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::
unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
reset(unique_ptr<Aws::Internal::STSCredentialsClient,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
      *this,STSCredentialsClient *param_1)

{
  reset(this,param_1);
  return;
}
