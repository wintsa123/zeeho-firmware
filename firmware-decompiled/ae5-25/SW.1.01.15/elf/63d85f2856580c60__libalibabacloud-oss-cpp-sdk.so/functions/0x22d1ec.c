// 功能：内部函数：作为内部辅助例程执行数据处理；调用 empty、FUN_001bc4d0、begin、end、FUN_001bea08，使用字符串 "indentation"，并访问全局量 DAT_0025f180，根据条件分支处理。
// 名称：FUN_0022d1ec
// 地址：0x22d1ec
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_0022d1ec(string *param_1,
                     map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                     *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined1 auStack_a8 [32];
  undefined1 auStack_88 [28];
  allocator aaStack_6c [4];
  undefined1 auStack_68 [28];
  string asStack_4c [24];
  allocator aaStack_34 [4];
  undefined1 auStack_30 [24];
  int local_18;
  map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  iVar1 = std::
          map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::empty(param_2);
  if (iVar1 == 0) {
    FUN_001bc4d0(auStack_88,0);
    local_14 = param_2;
    local_ac = std::
               map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::begin(param_2);
    local_b0 = std::
               map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
               ::end(local_14);
    while (iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_ac,
                                   (_Rb_tree_const_iterator *)&local_b0), iVar1 != 0) {
      local_18 = std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_ac);
      uVar2 = FUN_001bea08(auStack_88,local_18);
      FUN_001bc71c(auStack_68,local_18 + 0x18);
      FUN_001bca5c(uVar2,auStack_68);
      FUN_001bc97e(auStack_68);
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_ac);
    }
    FUN_001c3372(auStack_a8);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_4c,"indentation",aaStack_34);
    uVar2 = FUN_001c3952(auStack_a8,asStack_4c);
    FUN_001bc66e(auStack_30,&DAT_0025f180);
    FUN_001bca5c(uVar2,auStack_30);
    FUN_001bc97e(auStack_30);
    std::__cxx11::string::~string(asStack_4c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_34);
    FUN_001c3acc(param_1,auStack_a8,auStack_88);
    FUN_001c33b4(auStack_a8);
    FUN_001bc97e(auStack_88);
  }
  else {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_6c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_6c);
  }
  return param_1;
}
