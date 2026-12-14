// 功能：TypedTestSuitePState::VerifyRegisteredTestNames：解析注册测试名列表，重复或缺失项报错，并把未注册套件登记为忽略。
// 名称：VerifyRegisteredTestNames
// 地址：0xa5b02
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::TypedTestSuitePState::VerifyRegisteredTestNames(char const*, char const*, int,
   char const*) */

char * __thiscall
testing::internal::TypedTestSuitePState::VerifyRegisteredTestNames
          (TypedTestSuitePState *this,char *param_1,char *param_2,int param_3,char *param_4)

{
  FILE *param0;
  bool bVar1;
  int iVar2;
  Message *pMVar3;
  string *psVar4;
  char *param2;
  char *param3;
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
  a_Stack_d4 [4];
  __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
  a_Stack_d0 [4];
  string asStack_cc [24];
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
  asStack_b4 [24];
  Message aMStack_9c [4];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_98 [12];
  CodeLocation aCStack_8c [28];
  string asStack_70 [24];
  allocator aaStack_58 [4];
  undefined4 local_54;
  undefined4 local_50;
  string asStack_4c [8];
  undefined4 local_44;
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
  a_Stack_40 [4];
  undefined4 local_3c;
  internal aiStack_38 [24];
  string *local_20;
  string *local_1c;

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_70,param_2,aaStack_58);
  CodeLocation::CodeLocation(aCStack_8c,asStack_70,param_3);
  RegisterTypeParameterizedTestSuite(param_1,aCStack_8c);
  CodeLocation::~CodeLocation(aCStack_8c);
  std::__cxx11::string::~string(asStack_70);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_58);
  *this = (TypedTestSuitePState)0x1;
  FUN_000a5a94(avStack_98,param_4);
  Message::Message(aMStack_9c);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  set(asStack_b4);
  local_54 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                       (avStack_98);
  __gnu_cxx::
  __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
  ::__normal_iterator<std::__cxx11::string*>(a_Stack_d0,(__normal_iterator *)&local_54);
  while( true ) {
    local_50 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                         (avStack_98);
    bVar1 = __gnu_cxx::operator!=((__normal_iterator *)a_Stack_d0,(__normal_iterator *)&local_50);
    if (!bVar1) break;
    local_20 = (string *)
               __gnu_cxx::
               __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
               ::operator*(a_Stack_d0);
    iVar2 = std::
            set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
            ::count(asStack_b4,local_20);
    if (iVar2 == 0) {
      iVar2 = std::
              map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
              ::count((map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
                       *)(this + 4),local_20);
      if (iVar2 == 0) {
        pMVar3 = Message::operator<<(aMStack_9c,"No test named ");
        pMVar3 = Message::operator<<(pMVar3,local_20);
        Message::operator<<(pMVar3," can be found in this test suite.\n");
      }
      else {
        std::
        set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
        ::insert(asStack_4c);
      }
    }
    else {
      pMVar3 = Message::operator<<(aMStack_9c,"Test ");
      pMVar3 = Message::operator<<(pMVar3,local_20);
      Message::operator<<(pMVar3," is listed more than once.\n");
    }
    __gnu_cxx::
    __normal_iterator<std::__cxx11::string_const*,std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>>
    ::operator++(a_Stack_d0);
  }
  local_44 = std::
             map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
             ::begin((map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
                      *)(this + 4));
  std::
  _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>::
  _Rb_tree_const_iterator(a_Stack_d4,(_Rb_tree_iterator *)&local_44);
  while( true ) {
    local_3c = std::
               map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
               ::end((map<std::__cxx11::string,testing::internal::CodeLocation,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>>
                      *)(this + 4));
    std::
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>::
    _Rb_tree_const_iterator(a_Stack_40,(_Rb_tree_iterator *)&local_3c);
    iVar2 = std::operator!=((_Rb_tree_const_iterator *)a_Stack_d4,
                            (_Rb_tree_const_iterator *)a_Stack_40);
    if (iVar2 == 0) break;
    psVar4 = (string *)
             std::
             _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
             ::operator->(a_Stack_d4);
    iVar2 = std::
            set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
            ::count(asStack_b4,psVar4);
    if (iVar2 == 0) {
      pMVar3 = Message::operator<<(aMStack_9c,"You forgot to list test ");
      psVar4 = (string *)
               std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>
               ::operator->(a_Stack_d4);
      pMVar3 = Message::operator<<(pMVar3,psVar4);
      Message::operator<<(pMVar3,".\n");
    }
    std::
    _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,testing::internal::CodeLocation>>::
    operator++(a_Stack_d4);
  }
  Message::GetString_abi_cxx11_();
  local_1c = asStack_cc;
  bVar1 = std::operator!=(local_1c,"");
  param0 = stderr;
  if (bVar1) {
    FormatFileLocation_abi_cxx11_(aiStack_38,param_2,param_3);
    param2 = (char *)std::__cxx11::string::c_str();
    param3 = (char *)std::__cxx11::string::c_str();
    fprintf(param0,"%s %s",param2,param3);
    std::__cxx11::string::~string((string *)aiStack_38);
    fflush(stderr);
                    /* WARNING: Subroutine does not return */
    posix::Abort();
  }
  std::__cxx11::string::~string(asStack_cc);
  std::
  set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
  ~set(asStack_b4);
  Message::~Message(aMStack_9c);
  std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_98);
  return param_4;
}
