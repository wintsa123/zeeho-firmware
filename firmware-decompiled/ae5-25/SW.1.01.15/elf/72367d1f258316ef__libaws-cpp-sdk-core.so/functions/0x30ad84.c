// 功能：通过过程链接表转发对 Aws::Crt::Optional::has_value 的调用。
// 名称：has_value
// 地址：0x30ad84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
Aws::Crt::
Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
::has_value(Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
            *this)

{
  has_value(this);
  return;
}
