// 功能：Optional：检查是否具有 value。
// 名称：has_value
// 地址：0x3eebb6
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,
   Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair> > >::has_value() const */

bool __thiscall
Aws::Crt::
Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
::has_value(Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
            *this)

{
  return *(int *)(this + 0x10) != 0;
}
