// 功能：冲刷配置解析的当前节：按节类型校验并提交累积的键值对，处理 sso-session 属性与未知属性告警。
// 名称：FlushSection
// 地址：0x3a9550
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x003a96ee */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,
   std::__cxx11::string const&, std::map<std::__cxx11::string, std::__cxx11::string,
   std::less<std::__cxx11::string >, std::allocator<std::pair<std::__cxx11::string const,
   std::__cxx11::string > > >&) */

void __thiscall
Aws::Config::ConfigFileProfileFSM::FlushSection
          (ConfigFileProfileFSM *this,int param_2,string *param_3,
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          *param_4)

{
  char cVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 uVar4;
  type *ptVar5;
  bool bVar6;
  ostringstream aoStack_2d4 [200];
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  string asStack_1f4 [24];
  string asStack_1dc [24];
  string asStack_1c4 [24];
  undefined4 local_1ac;
  string asStack_1a8 [24];
  allocator aaStack_190 [4];
  undefined4 local_18c;
  string asStack_188 [24];
  allocator aaStack_170 [4];
  string asStack_16c [24];
  allocator aaStack_154 [4];
  undefined4 local_150;
  undefined4 local_14c;
  AWSCredentials aAStack_148 [92];
  undefined4 local_ec;
  string asStack_e8 [24];
  allocator aaStack_d0 [4];
  undefined4 local_cc;
  string asStack_c8 [24];
  allocator aaStack_b0 [4];
  string asStack_ac [24];
  allocator aaStack_94 [4];
  string asStack_90 [24];
  allocator aaStack_78 [4];
  string asStack_74 [24];
  allocator aaStack_5c [4];
  int *local_58;
  int *local_54;
  char **local_50;
  ProfilePropertyAccessFunctions *local_4c;
  string *local_48;
  int *local_44;
  char local_3f;
  char local_3e;
  char local_3d;
  int *local_3c;
  int *local_38;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_34;
  Profile *local_30;
  int *local_2c;
  int *local_28;
  SsoSessionPropertyAccessFunctions *local_24;
  string *local_20;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_1c;
  SsoSession *local_18;
  int *local_14;

  if ((param_2 == 0) || (iVar2 = std::__cxx11::string::empty(), iVar2 != 0)) {
    bVar6 = true;
  }
  else {
    bVar6 = false;
  }
  if (bVar6) {
    return;
  }
  if (param_2 != 1) {
    if (param_2 == 2) {
      local_18 = (SsoSession *)
                 std::
                 map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
                 ::operator[]((map<std::__cxx11::string,Aws::Config::Profile::SsoSession,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile::SsoSession>>>
                               *)(this + 0x1c),param_3);
      local_1c = param_4;
      local_208 = std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::begin(param_4);
      local_20c = std::
                  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                  ::end(local_1c);
      while (iVar2 = std::operator!=((_Rb_tree_iterator *)&local_208,(_Rb_tree_iterator *)&local_20c
                                    ), iVar2 != 0) {
        local_20 = (string *)
                   std::
                   _Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
                   operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_208);
        local_24 = FindInStaticArray<Aws::Config::SsoSessionPropertyAccessFunctions,2u>
                             ((SsoSessionPropertyAccessFunctions *)&DAT_006890e4,local_20);
        if (local_24 == (SsoSessionPropertyAccessFunctions *)0x0) {
          local_28 = (int *)Utils::Logging::GetLogSystem();
          if ((local_28 == (int *)0x0) ||
             (iVar2 = (**(code **)(*local_28 + 8))(local_28), iVar2 < 4)) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
          if (bVar6) {
            std::__cxx11::ostringstream::ostringstream(aoStack_2d4);
            poVar3 = std::operator<<((ostream *)aoStack_2d4,"Unknown property: ");
            poVar3 = std::operator<<(poVar3,local_20);
            poVar3 = std::operator<<(poVar3," in the sso-session: ");
            std::operator<<(poVar3,param_3);
            (**(code **)(*local_28 + 0x14))
                      (local_28,4,"Aws::Config::ConfigFileProfileFSM",aoStack_2d4);
            std::__cxx11::ostringstream::~ostringstream(aoStack_2d4);
          }
        }
        else {
          local_2c = (int *)Utils::Logging::GetLogSystem();
          if ((local_2c == (int *)0x0) ||
             (iVar2 = (**(code **)(*local_2c + 8))(local_2c), iVar2 < 5)) {
            bVar6 = false;
          }
          else {
            bVar6 = true;
          }
          if (bVar6) {
            std::__cxx11::ostringstream::ostringstream(aoStack_2d4);
            poVar3 = std::operator<<((ostream *)aoStack_2d4,"Found sso-session property ");
            poVar3 = std::operator<<(poVar3,*(char **)local_24);
            poVar3 = std::operator<<(poVar3," ");
            std::operator<<(poVar3,local_20 + 0x18);
            (**(code **)(*local_2c + 0x14))
                      (local_2c,5,"Aws::Config::ConfigFileProfileFSM",aoStack_2d4);
            std::__cxx11::ostringstream::~ostringstream(aoStack_2d4);
          }
          std::function<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&)>::
          operator()((function<void(Aws::Config::Profile::SsoSession&,std::__cxx11::string_const&)>
                      *)(local_24 + 4),local_18,local_20 + 0x18);
        }
        std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
        operator++((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
                   &local_208);
      }
      Profile::SsoSession::SetName(local_18,param_3);
      ptVar5 = std::
               move<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                         ((map *)param_4);
      Profile::SsoSession::SetAllKeyValPairs(local_18,(map *)ptVar5);
      return;
    }
    local_14 = (int *)Utils::Logging::GetLogSystem();
    if ((local_14 == (int *)0x0) || (iVar2 = (**(code **)(*local_14 + 8))(local_14), iVar2 < 1)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      std::__cxx11::ostringstream::ostringstream(aoStack_2d4);
      poVar3 = std::operator<<((ostream *)aoStack_2d4,"Unknown parser error: unexpected state ");
      std::ostream::operator<<(poVar3,param_2);
      (**(code **)(*local_14 + 0x14))(local_14,1,"Aws::Config::ConfigFileProfileFSM",aoStack_2d4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_2d4);
      return;
    }
    return;
  }
  local_30 = (Profile *)
             std::
             map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
             ::operator[]((map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
                           *)(this + 4),param_3);
  local_34 = param_4;
  local_1f8 = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::begin(param_4);
  local_1fc = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_34);
  while (iVar2 = std::operator!=((_Rb_tree_iterator *)&local_1f8,(_Rb_tree_iterator *)&local_1fc),
        iVar2 != 0) {
    local_48 = (string *)
               std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_1f8);
    local_4c = FindInStaticArray<Aws::Config::ProfilePropertyAccessFunctions,10u>
                         ((ProfilePropertyAccessFunctions *)&DAT_00688f7c,local_48);
    if (local_4c == (ProfilePropertyAccessFunctions *)0x0) {
      local_50 = std::
                 find_if<char_const**,Aws::Config::ConfigFileProfileFSM::FlushSection(Aws::Config::ConfigFileProfileFSM::State,std::__cxx11::string_const&,std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&)::_lambda(char_const*)_1_>
                           (0,&DAT_0067173c,local_48,&PTR_s_aws_access_key_id_0067172c);
      if ((local_50 != (char **)0x0) && (local_50 != (char **)&DAT_0067173c)) {
        local_54 = (int *)Utils::Logging::GetLogSystem();
        if ((local_54 == (int *)0x0) || (iVar2 = (**(code **)(*local_54 + 8))(local_54), iVar2 < 4))
        {
          bVar6 = false;
        }
        else {
          bVar6 = true;
        }
        if (bVar6) {
          std::__cxx11::ostringstream::ostringstream(aoStack_2d4);
          poVar3 = std::operator<<((ostream *)aoStack_2d4,"Unknown property: ");
          poVar3 = std::operator<<(poVar3,local_48);
          poVar3 = std::operator<<(poVar3," in the profile: ");
          std::operator<<(poVar3,param_3);
          (**(code **)(*local_54 + 0x14))
                    (local_54,4,"Aws::Config::ConfigFileProfileFSM",aoStack_2d4);
          std::__cxx11::ostringstream::~ostringstream(aoStack_2d4);
        }
      }
    }
    else {
      local_58 = (int *)Utils::Logging::GetLogSystem();
      if ((local_58 == (int *)0x0) || (iVar2 = (**(code **)(*local_58 + 8))(local_58), iVar2 < 5)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        std::__cxx11::ostringstream::ostringstream(aoStack_2d4);
        poVar3 = std::operator<<((ostream *)aoStack_2d4,"Found ");
        poVar3 = std::operator<<(poVar3,*(char **)local_4c);
        poVar3 = std::operator<<(poVar3," ");
        std::operator<<(poVar3,local_48 + 0x18);
        (**(code **)(*local_58 + 0x14))(local_58,5,"Aws::Config::ConfigFileProfileFSM",aoStack_2d4);
        std::__cxx11::ostringstream::~ostringstream(aoStack_2d4);
      }
      std::function<void(Aws::Config::Profile&,std::__cxx11::string_const&)>::operator()
                ((function<void(Aws::Config::Profile&,std::__cxx11::string_const&)> *)(local_4c + 4)
                 ,local_30,local_48 + 0x18);
    }
    std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::operator++
              ((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>> *)
               &local_1f8);
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_1a8,"aws_access_key_id",aaStack_190);
  local_1ac = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::find(param_4,asStack_1a8);
  std::__cxx11::string::~string(asStack_1a8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_190);
  std::__cxx11::string::string(asStack_1c4);
  std::__cxx11::string::string(asStack_1dc);
  std::__cxx11::string::string(asStack_1f4);
  local_18c = std::
              map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(param_4);
  iVar2 = std::operator!=((_Rb_tree_iterator *)&local_1ac,(_Rb_tree_iterator *)&local_18c);
  if (iVar2 != 0) {
    iVar2 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
            operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                        *)&local_1ac);
    std::__cxx11::string::operator=(asStack_1c4,(string *)(iVar2 + 0x18));
    local_38 = (int *)Utils::Logging::GetLogSystem();
    if ((local_38 == (int *)0x0) || (iVar2 = (**(code **)(*local_38 + 8))(local_38), iVar2 < 5)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      std::__cxx11::ostringstream::ostringstream(aoStack_2d4);
      poVar3 = std::operator<<((ostream *)aoStack_2d4,"found access key ");
      std::operator<<(poVar3,asStack_1c4);
      (**(code **)(*local_38 + 0x14))(local_38,5,"Aws::Config::ConfigFileProfileFSM",aoStack_2d4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_2d4);
    }
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_188,"aws_secret_access_key",aaStack_170);
    local_200 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::find(param_4,asStack_188);
    std::__cxx11::string::~string(asStack_188);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_170);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_16c,"aws_session_token",aaStack_154);
    local_204 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::find(param_4,asStack_16c);
    std::__cxx11::string::~string(asStack_16c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_154);
    local_150 = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(param_4);
    iVar2 = std::operator!=((_Rb_tree_iterator *)&local_200,(_Rb_tree_iterator *)&local_150);
    if (iVar2 == 0) {
      local_3c = (int *)Utils::Logging::GetLogSystem();
      if ((local_3c == (int *)0x0) || (iVar2 = (**(code **)(*local_3c + 8))(local_3c), iVar2 < 2)) {
        bVar6 = false;
      }
      else {
        bVar6 = true;
      }
      if (bVar6) {
        std::__cxx11::ostringstream::ostringstream(aoStack_2d4);
        std::operator<<((ostream *)aoStack_2d4,
                        "No secret access key found even though an access key was specified. This will cause all signed AWS calls to fail."
                       );
        (**(code **)(*local_3c + 0x14))(local_3c,2,"Aws::Config::ConfigFileProfileFSM",aoStack_2d4);
        std::__cxx11::ostringstream::~ostringstream(aoStack_2d4);
      }
    }
    else {
      iVar2 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
              operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_200);
      std::__cxx11::string::operator=(asStack_1dc,(string *)(iVar2 + 0x18));
    }
    local_14c = std::
                map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(param_4);
    iVar2 = std::operator!=((_Rb_tree_iterator *)&local_204,(_Rb_tree_iterator *)&local_14c);
    if (iVar2 != 0) {
      iVar2 = std::_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
              operator->((_Rb_tree_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_204);
      std::__cxx11::string::operator=(asStack_1f4,(string *)(iVar2 + 0x18));
    }
    Auth::AWSCredentials::AWSCredentials(aAStack_148,asStack_1c4,asStack_1dc,asStack_1f4);
    Profile::SetCredentials(local_30,aAStack_148);
    Auth::AWSCredentials::~AWSCredentials(aAStack_148);
  }
  Profile::GetSsoStartUrl_abi_cxx11_(local_30);
  cVar1 = std::__cxx11::string::empty();
  if (cVar1 == '\x01') {
    Profile::GetSsoRegion_abi_cxx11_(local_30);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') goto LAB_003a9b04;
    Profile::GetSsoAccountId_abi_cxx11_(local_30);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') goto LAB_003a9b04;
    Profile::GetSsoRoleName_abi_cxx11_(local_30);
    cVar1 = std::__cxx11::string::empty();
    if (cVar1 != '\x01') goto LAB_003a9b04;
    bVar6 = false;
  }
  else {
LAB_003a9b04:
    bVar6 = true;
  }
  if (!bVar6) goto LAB_003a9db2;
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_e8,"sso_session",aaStack_d0);
  local_ec = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(param_4,asStack_e8);
  uVar4 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::end(param_4);
  local_cc = uVar4;
  std::operator!=((_Rb_tree_iterator *)&local_ec,(_Rb_tree_iterator *)&local_cc);
  local_3d = (char)uVar4;
  std::__cxx11::string::~string(asStack_e8);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_d0);
  if (local_3d == '\x01') {
LAB_003a9be4:
    local_3e = '\0';
  }
  else {
    Profile::GetSsoStartUrl_abi_cxx11_(local_30);
    iVar2 = std::__cxx11::string::empty();
    if (iVar2 == 0) {
      Profile::GetSsoRegion_abi_cxx11_(local_30);
      iVar2 = std::__cxx11::string::empty();
      if (iVar2 == 0) {
        Profile::GetSsoAccountId_abi_cxx11_(local_30);
        iVar2 = std::__cxx11::string::empty();
        if (iVar2 == 0) {
          Profile::GetSsoRoleName_abi_cxx11_(local_30);
          iVar2 = std::__cxx11::string::empty();
          if (iVar2 == 0) goto LAB_003a9be4;
        }
      }
    }
    local_3e = '\x01';
  }
  if (local_3d == '\0') {
LAB_003a9c22:
    local_3f = '\0';
  }
  else {
    Profile::GetSsoAccountId_abi_cxx11_(local_30);
    iVar2 = std::__cxx11::string::empty();
    if (iVar2 == 0) {
      Profile::GetSsoRoleName_abi_cxx11_(local_30);
      iVar2 = std::__cxx11::string::empty();
      if (iVar2 == 0) goto LAB_003a9c22;
    }
    local_3f = '\x01';
  }
  if ((local_3e != '\0') || (local_3f != '\0')) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_c8,"",aaStack_b0);
    Profile::SetSsoStartUrl(local_30,asStack_c8);
    std::__cxx11::string::~string(asStack_c8);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_b0);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_ac,"",aaStack_94);
    Profile::SetSsoRegion(local_30,asStack_ac);
    std::__cxx11::string::~string(asStack_ac);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_94);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_90,"",aaStack_78);
    Profile::SetSsoAccountId(local_30,asStack_90);
    std::__cxx11::string::~string(asStack_90);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_78);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_74,"",aaStack_5c);
    Profile::SetSsoRoleName(local_30,asStack_74);
    std::__cxx11::string::~string(asStack_74);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_5c);
    local_44 = (int *)Utils::Logging::GetLogSystem();
    if ((local_44 == (int *)0x0) || (iVar2 = (**(code **)(*local_44 + 8))(local_44), iVar2 < 2)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    if (bVar6) {
      std::__cxx11::ostringstream::ostringstream(aoStack_2d4);
      poVar3 = std::operator<<((ostream *)aoStack_2d4,"invalid SSO configuration for aws profile ");
      std::operator<<(poVar3,param_3);
      (**(code **)(*local_44 + 0x14))(local_44,2,"Aws::Config::ConfigFileProfileFSM",aoStack_2d4);
      std::__cxx11::ostringstream::~ostringstream(aoStack_2d4);
    }
  }
LAB_003a9db2:
  Profile::SetName(local_30,param_3);
  ptVar5 = std::
           move<std::map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>&>
                     ((map *)param_4);
  Profile::SetAllKeyValPairs(local_30,(map *)ptVar5);
  std::__cxx11::string::~string(asStack_1f4);
  std::__cxx11::string::~string(asStack_1dc);
  std::__cxx11::string::~string(asStack_1c4);
  return;
}
