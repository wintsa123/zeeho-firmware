// 功能：SpecifiedRetryableErrorsRetryStrategy 的 ShouldRetry 实现：判断请求错误与已有重试次数是否满足可重试条件，并执行对应策略的配额/退避检查。
// 名称：ShouldRetry
// 地址：0x380c60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::SpecifiedRetryableErrorsRetryStrategy::ShouldRetry(Aws::Client::AWSError<Aws::Client::CoreErrors>
   const&, long) const */

undefined4 __thiscall
Aws::Client::SpecifiedRetryableErrorsRetryStrategy::ShouldRetry
          (SpecifiedRetryableErrorsRetryStrategy *this,AWSError *param_1,long param_2)

{
  bool bVar1;
  string *psVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_18;
  undefined4 local_14;
  string *local_10;
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_c;

  if (param_2 < *(int *)(this + 8)) {
    local_c = (vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)(this + 0xc);
    local_14 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                         (local_c);
    local_18 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end(local_c);
    while (bVar1 = __gnu_cxx::operator!=
                             ((__normal_iterator *)&local_14,(__normal_iterator *)&local_18), bVar1)
    {
      local_10 = (string *)
                 __gnu_cxx::
                 __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                 ::operator*((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                              *)&local_14);
      psVar2 = (string *)
               AWSError<Aws::Client::CoreErrors>::GetExceptionName_abi_cxx11_
                         ((AWSError<Aws::Client::CoreErrors> *)param_1);
      iVar3 = std::operator==(psVar2,local_10);
      if (iVar3 != 0) {
        return 1;
      }
      __gnu_cxx::
      __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
      ::operator++((__normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
                    *)&local_14);
    }
    uVar4 = AWSError<Aws::Client::CoreErrors>::ShouldRetry
                      ((AWSError<Aws::Client::CoreErrors> *)param_1);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
