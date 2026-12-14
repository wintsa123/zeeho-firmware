// 功能：遍历 shared_ptr<ICredentialsProvider> 迭代器区间：对每个元素调用 FUN_003ed61a 取底层 aws_credentials_provider* 并 push_back 到临时 vector，返回该 vector。
// 名称：FUN_003ede70
// 地址：0x3ede70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_003ede70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = param_3;
  local_10 = param_2;
  local_c = param_1;
  while (bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_c,(__normal_iterator *)&local_10)
        , bVar1) {
    uVar2 = __gnu_cxx::
            __normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
            ::operator*((__normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
                         *)&local_c);
    FUN_003ed61a(&local_14,uVar2);
    __gnu_cxx::
    __normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
    ::operator++((__normal_iterator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>const*,std::vector<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>,Aws::Crt::StlAllocator<std::shared_ptr<Aws::Crt::Auth::ICredentialsProvider>>>>
                  *)&local_c);
  }
  return local_14;
}
