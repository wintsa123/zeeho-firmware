// 功能：通过过程链接表转发对 std::tuple::tuple 的调用。
// 名称：tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>,true>
// 地址：0x2f6b38
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>::
tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>,true>
          (tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>>
           *this)

{
  tuple<Aws::Internal::STSCredentialsClient*,Aws::Deleter<Aws::Internal::STSCredentialsClient>,true>
            (this);
  return;
}
