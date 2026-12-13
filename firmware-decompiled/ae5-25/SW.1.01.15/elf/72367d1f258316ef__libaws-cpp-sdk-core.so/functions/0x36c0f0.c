// 功能：功能未能确认；可见对 Config::AWSProfileConfigLoader::GetProfiles_abi_cxx11_、allocator 的调用。
// 名称：ExpiresSoon
// 地址：0x36c0f0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Auth::InstanceProfileCredentialsProvider::ExpiresSoon() const */

bool __thiscall
Aws::Auth::InstanceProfileCredentialsProvider::ExpiresSoon(InstanceProfileCredentialsProvider *this)

{
  AWSProfileConfigLoader *pAVar1;
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  *pmVar2;
  int iVar3;
  AWSCredentials *pAVar4;
  bool bVar5;
  undefined8 uVar6;
  AWSCredentials aAStack_b8 [92];
  undefined4 local_5c;
  string asStack_58 [24];
  allocator aaStack_40 [4];
  undefined4 local_3c;
  DateTime aDStack_38 [8];
  DateTime aDStack_30 [16];
  DateTime aDStack_20 [20];

  pAVar1 = (AWSProfileConfigLoader *)
           std::
           __shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xd8));
  pmVar2 = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
            *)Config::AWSProfileConfigLoader::GetProfiles_abi_cxx11_(pAVar1);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_58,"InstanceProfile",aaStack_40);
  local_5c = std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::find(pmVar2,asStack_58);
  std::__cxx11::string::~string(asStack_58);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_40);
  AWSCredentials::AWSCredentials(aAStack_b8);
  pAVar1 = (AWSProfileConfigLoader *)
           std::
           __shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
           ::operator->((__shared_ptr_access<Aws::Config::AWSProfileConfigLoader,(__gnu_cxx::_Lock_policy)2,false,false>
                         *)(this + 0xd8));
  pmVar2 = (map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
            *)Config::AWSProfileConfigLoader::GetProfiles_abi_cxx11_(pAVar1);
  local_3c = std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::end(pmVar2);
  iVar3 = std::operator!=((_Rb_tree_const_iterator *)&local_5c,(_Rb_tree_const_iterator *)&local_3c)
  ;
  if (iVar3 != 0) {
    iVar3 = std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
            ::operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>
                          *)&local_5c);
    pAVar4 = (AWSCredentials *)Config::Profile::GetCredentials((Profile *)(iVar3 + 0x18));
    AWSCredentials::operator=(aAStack_b8,pAVar4);
  }
  AWSCredentials::GetExpiration();
  Utils::DateTime::Now(aDStack_20);
  Utils::DateTime::operator-(aDStack_38,aDStack_30);
  uVar6 = std::chrono::duration<long_long,std::ratio<1ll,1000ll>>::count
                    ((duration<long_long,std::ratio<1ll,1000ll>> *)aDStack_38);
  iVar3 = (int)((ulonglong)uVar6 >> 0x20);
  bVar5 = 4999 < (uint)uVar6;
  AWSCredentials::~AWSCredentials(aAStack_b8);
  return (int)(-(uint)bVar5 - iVar3) < 0 == (SBORROW4(0,iVar3) != SBORROW4(-iVar3,(uint)bVar5));
}
