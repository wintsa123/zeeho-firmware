// 功能：DefaultBearerTokenProviderChain 的 GetAWSBearerToken 实现：获取当前 bearer token；缓存为空或临近过期时刷新并返回包含令牌与过期时间的对象。
// 名称：GetAWSBearerToken
// 地址：0x370c66
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::DefaultBearerTokenProviderChain::GetAWSBearerToken() */

AWSBearerToken * Aws::Auth::DefaultBearerTokenProviderChain::GetAWSBearerToken(void)

{
  bool bVar1;
  char cVar2;
  AWSBearerToken *in_r0;
  int iVar3;
  int *piVar4;
  int in_r1;
  ostringstream aoStack_120 [204];
  undefined4 local_54;
  undefined4 local_50;
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  int *local_1c;
  __shared_ptr_access<Aws::Auth::AWSBearerTokenProviderBase,(__gnu_cxx::_Lock_policy)2,false,false>
  *local_18;
  vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
  *local_14;

  local_14 = (vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
              *)(in_r1 + 4);
  local_50 = std::
             vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
             ::begin(local_14);
  local_54 = std::
             vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>
             ::end(local_14);
  do {
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)&local_50,(__normal_iterator *)&local_54);
    if (!bVar1) {
LAB_00370da2:
      std::allocator<char>::allocator();
      std::__cxx11::string::string(asStack_4c,"",aaStack_34);
      Utils::DateTime::DateTime((DateTime *)&local_30,0.0);
      AWSBearerToken::AWSBearerToken(in_r0,asStack_4c,local_30,uStack_2c,local_28,uStack_24);
      std::__cxx11::string::~string(asStack_4c);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
      return in_r0;
    }
    local_18 = (__shared_ptr_access<Aws::Auth::AWSBearerTokenProviderBase,(__gnu_cxx::_Lock_policy)2,false,false>
                *)__gnu_cxx::
                  __normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                  ::operator*((__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                               *)&local_50);
    bVar1 = std::__shared_ptr::operator_cast_to_bool((__shared_ptr *)local_18);
    if (!bVar1) {
      local_1c = (int *)Utils::Logging::GetLogSystem();
      if ((local_1c == (int *)0x0) || (iVar3 = (**(code **)(*local_1c + 8))(local_1c), iVar3 < 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::__cxx11::ostringstream::ostringstream(aoStack_120);
        std::operator<<((ostream *)aoStack_120,
                        "Unexpected nullptr in DefaultBearerTokenProviderChain::m_providerChain");
        (**(code **)(*local_1c + 0x14))(local_1c,1,"SSOBearerTokenProvider",aoStack_120);
        std::__cxx11::ostringstream::~ostringstream(aoStack_120);
      }
      goto LAB_00370da2;
    }
    piVar4 = (int *)std::
                    __shared_ptr_access<Aws::Auth::AWSBearerTokenProviderBase,(__gnu_cxx::_Lock_policy)2,false,false>
                    ::operator->(local_18);
    (**(code **)(*piVar4 + 8))(aoStack_120,piVar4);
    cVar2 = AWSBearerToken::IsExpiredOrEmpty((AWSBearerToken *)aoStack_120);
    if (cVar2 != '\x01') {
      AWSBearerToken::AWSBearerToken(in_r0,(AWSBearerToken *)aoStack_120);
    }
    AWSBearerToken::~AWSBearerToken((AWSBearerToken *)aoStack_120);
    if (cVar2 != '\x01') {
      return in_r0;
    }
    __gnu_cxx::
    __normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
    ::operator++((__normal_iterator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>*,std::vector<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>,std::allocator<std::shared_ptr<Aws::Auth::AWSBearerTokenProviderBase>>>>
                  *)&local_50);
  } while( true );
}
