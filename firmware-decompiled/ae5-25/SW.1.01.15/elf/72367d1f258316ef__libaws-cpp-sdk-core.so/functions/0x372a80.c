// 功能：DefaultAuthSignerProvider::GetSigner 在已注册的签名器映射/列表中按 authScheme 名称查找并返回对应 shared_ptr<AuthSigner>；名称未命中时记录 "not found in the signer's map" 类日志并返回空指针，不动态构造新签名器。
// 名称：GetSigner
// 地址：0x372a80
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultAuthSignerProvider::GetSigner(std::__cxx11::string const&) const */

string * Aws::Auth::DefaultAuthSignerProvider::GetSigner(string *param_1)

{
  bool bVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  ostream *poVar5;
  int in_r1;
  string *in_r2;
  ostringstream aoStack_ec [200];
  undefined4 local_24;
  undefined4 local_20;
  __shared_ptr_access<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2,false,false> *local_1c;
  int *local_18;
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  *local_14;

  local_14 = (vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(in_r1 + 4);
  local_20 = std::
             vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
             ::begin(local_14);
  local_24 = std::
             vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
             ::end(local_14);
  while( true ) {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_20,(__normal_iterator *)&local_24);
    if (!bVar1) {
      local_18 = (int *)Utils::Logging::GetLogSystem();
      if ((local_18 == (int *)0x0) || (iVar4 = (**(code **)(*local_18 + 8))(local_18), iVar4 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_ec);
        poVar5 = std::operator<<((ostream *)aoStack_ec,"Request\'s signer: \'");
        poVar5 = std::operator<<(poVar5,in_r2);
        std::operator<<(poVar5,"\' is not found in the signer\'s map.");
        (**(code **)(*local_18 + 0x14))(local_18,2,"AuthSignerProvider",aoStack_ec);
        std::__cxx11::ostringstream::~ostringstream(aoStack_ec);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/auth/signer-provider/DefaultAuthSignerProvider.cpp"
                    ,0x34,
                    "virtual std::shared_ptr<Aws::Client::AWSAuthSigner> Aws::Auth::DefaultAuthSignerProvider::GetSigner(const String&) const"
                   );
    }
    local_1c = (__shared_ptr_access<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2,false,false>
                *)__gnu_cxx::
                  __normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
                  ::operator*((__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
                               *)&local_20);
    piVar2 = (int *)std::
                    __shared_ptr_access<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(local_1c);
    pcVar3 = (char *)(**(code **)(*piVar2 + 0x28))(piVar2);
    bVar1 = std::operator==(pcVar3,in_r2);
    if (bVar1) break;
    __gnu_cxx::
    __normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
    ::operator++((__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
                  *)&local_20);
  }
  std::shared_ptr<Aws::Client::AWSAuthSigner>::shared_ptr
            ((shared_ptr<Aws::Client::AWSAuthSigner> *)param_1,(shared_ptr *)local_1c);
  return param_1;
}
