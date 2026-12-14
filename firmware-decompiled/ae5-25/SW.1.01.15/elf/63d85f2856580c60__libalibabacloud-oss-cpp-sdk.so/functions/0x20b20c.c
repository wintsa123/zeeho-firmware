// 功能：内部函数：初始化全局对象并登记析构回调；调用 DataMemoryBarrier、__cxa_guard_acquire、allocator、std::__cxx11::string::string、set，使用字符串 "GET"，并访问全局量 DAT_0027c978，根据条件分支处理。
// 名称：FUN_0020b20c
// 地址：0x20b20c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0020b20c(list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *param_1)

{
  int iVar1;
  undefined4 uVar2;
  string *this;
  undefined4 local_dc;
  undefined4 local_d8;
  string *local_d4;
  undefined4 local_d0;
  string asStack_cc [24];
  string asStack_b4 [24];
  string asStack_9c [24];
  string asStack_84 [24];
  string asStack_6c [24];
  allocator aaStack_54 [4];
  allocator aaStack_50 [4];
  allocator aaStack_4c [4];
  allocator aaStack_48 [4];
  allocator aaStack_44 [4];
  undefined1 auStack_40 [4];
  allocator<std::__cxx11::string> aaStack_3c [4];
  undefined4 local_38;
  string asStack_34 [24];
  undefined4 local_1c;
  undefined4 local_18;
  list<std::__cxx11::string,std::allocator<std::__cxx11::string>> *local_14;

  DataMemoryBarrier(0x1b);
  if (((DAT_0027c978 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_0027c978), iVar1 != 0)) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_cc,"GET",aaStack_54);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_b4,"PUT",aaStack_50);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_9c,"DELETE",aaStack_4c);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_84,"POST",aaStack_48);
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_6c,"HEAD",aaStack_44);
    local_d4 = asStack_cc;
    local_d0 = 5;
    std::allocator<std::__cxx11::string>::allocator(aaStack_3c);
    std::
    set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>::
    set((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
         *)&DAT_0027c960,local_d4,local_d0,auStack_40,aaStack_3c);
    __cxa_guard_release(&DAT_0027c978);
    __aeabi_atexit(&DAT_0027c960,
                   std::
                   set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                   ::~set,&DAT_0027c080);
    std::allocator<std::__cxx11::string>::~allocator(aaStack_3c);
    this = (string *)aaStack_54;
    while (this != asStack_cc) {
      this = this + -0x18;
      std::__cxx11::string::~string(this);
    }
    std::allocator<char>::~allocator((allocator<char> *)aaStack_44);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_48);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_4c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_50);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_54);
  }
  local_14 = param_1;
  local_d8 = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::begin
                       (param_1);
  local_dc = std::__cxx11::list<std::__cxx11::string,std::allocator<std::__cxx11::string>>::end
                       (local_14);
  while( true ) {
    iVar1 = std::operator!=((_List_const_iterator *)&local_d8,(_List_const_iterator *)&local_dc);
    if (iVar1 == 0) {
      return 1;
    }
    local_18 = std::_List_const_iterator<std::__cxx11::string>::operator*
                         ((_List_const_iterator<std::__cxx11::string> *)&local_d8);
    uVar2 = std::__cxx11::string::c_str();
    FUN_0022a4ae(asStack_34,uVar2);
    local_38 = std::
               set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
               ::find((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                       *)&DAT_0027c960,asStack_34);
    local_1c = std::
               set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
               ::end((set<std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::__cxx11::string>>
                      *)&DAT_0027c960);
    iVar1 = std::operator==((_Rb_tree_const_iterator *)&local_38,
                            (_Rb_tree_const_iterator *)&local_1c);
    std::__cxx11::string::~string(asStack_34);
    if (iVar1 != 0) break;
    std::_List_const_iterator<std::__cxx11::string>::operator++
              ((_List_const_iterator<std::__cxx11::string> *)&local_d8);
  }
  return 0;
}
