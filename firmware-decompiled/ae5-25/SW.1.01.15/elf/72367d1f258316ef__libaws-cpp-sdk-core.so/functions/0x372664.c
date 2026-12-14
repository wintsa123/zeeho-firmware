// 功能：BearerTokenAuthSignerProvider::GetSigner 在已注册的签名器映射/列表中按 authScheme 名称查找并返回对应 shared_ptr<AuthSigner>；名称未命中时记录 "not found in the signer's map" 类日志并返回空指针，不动态构造新签名器。
// 名称：GetSigner
// 地址：0x372664
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::BearerTokenAuthSignerProvider::GetSigner(std::__cxx11::string const&) const */

string * Aws::Auth::BearerTokenAuthSignerProvider::GetSigner(string *param_1)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  ostream *poVar5;
  int in_r1;
  string *in_r2;
  ostringstream aoStack_f0 [200];
  undefined4 local_28;
  undefined4 local_24;
  int *local_20;
  int *local_1c;
  __shared_ptr_access<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2,false,false> *local_18;
  vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
  *local_14;

  local_14 = (vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
              *)(in_r1 + 4);
  local_24 = std::
             vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
             ::begin(local_14);
  local_28 = std::
             vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>
             ::end(local_14);
  do {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_24,(__normal_iterator *)&local_28);
    if (!bVar1) {
LAB_0037277c:
      local_20 = (int *)Utils::Logging::GetLogSystem();
      if ((local_20 == (int *)0x0) || (iVar2 = (**(code **)(*local_20 + 8))(local_20), iVar2 < 2)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_f0);
        poVar5 = std::operator<<((ostream *)aoStack_f0,"Request\'s signer: \'");
        poVar5 = std::operator<<(poVar5,in_r2);
        std::operator<<(poVar5,"\' is not found in the signer\'s map.");
        (**(code **)(*local_20 + 0x14))(local_20,2,"BearerTokenAuthSignerProvider",aoStack_f0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
      }
                    /* WARNING: Subroutine does not return */
      __assert_fail("false",
                    "/home/chenjian/11/downloadSDK/aws-sdk-cpp/src/aws-cpp-sdk-core/source/auth/signer-provider/BearerTokenAuthSignerProvider.cpp"
                    ,0x26,
                    "virtual std::shared_ptr<Aws::Client::AWSAuthSigner> Aws::Auth::BearerTokenAuthSignerProvider::GetSigner(const String&) const"
                   );
    }
    local_18 = (__shared_ptr_access<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2,false,false>
                *)__gnu_cxx::
                  __normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
                  ::operator*((__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
                               *)&local_24);
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)local_18);
    if (!bVar1) {
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar2 = (**(code **)(*local_1c + 8))(local_1c), iVar2 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_f0);
        std::operator<<((ostream *)aoStack_f0,
                        "Unexpected nullptr in BearerTokenAuthSignerProvider::m_signers");
        (**(code **)(*local_1c + 0x14))(local_1c,1,"BearerTokenAuthSignerProvider",aoStack_f0);
        std::__cxx11::ostringstream::~ostringstream(aoStack_f0);
      }
      goto LAB_0037277c;
    }
    piVar3 = (int *)std::
                    __shared_ptr_access<Aws::Client::AWSAuthSigner,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(local_18);
    pcVar4 = (char *)(**(code **)(*piVar3 + 0x28))(piVar3);
    bVar1 = std::operator==(pcVar4,in_r2);
    if (bVar1) {
      std::shared_ptr<Aws::Client::AWSAuthSigner>::shared_ptr
                ((shared_ptr<Aws::Client::AWSAuthSigner> *)param_1,(shared_ptr *)local_18);
      return param_1;
    }
    __gnu_cxx::
    __normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
    ::operator++((__normal_iterator<std::shared_ptr<Aws::Client::AWSAuthSigner>const*,std::vector<std::shared_ptr<Aws::Client::AWSAuthSigner>,std::allocator<std::shared_ptr<Aws::Client::AWSAuthSigner>>>>
                  *)&local_24);
  } while( true );
}
