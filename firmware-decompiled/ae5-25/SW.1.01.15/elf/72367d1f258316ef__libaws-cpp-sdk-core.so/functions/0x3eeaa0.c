// 功能：构造 Optional 对象。
// 名称：Optional
// 地址：0x3eeaa0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,
   Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair> > >::Optional() */

Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
* __thiscall
Aws::Crt::
Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
::Optional(Optional<std::vector<Aws::Crt::Auth::CognitoLoginPair,Aws::Crt::StlAllocator<Aws::Crt::Auth::CognitoLoginPair>>>
           *this)

{
  *(undefined4 *)(this + 0x10) = 0;
  return this;
}
