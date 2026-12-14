// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::stringstream::stringstream、begin、end、std::__cxx11::stringstream::str、std::__cxx11::string::~string，包含循环遍历，读写参数对象字段。
// 名称：FUN_00226960
// 地址：0x226960
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00226960(int param_1,string *param_2,string *param_3,
                 map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *param_4)

{
  ostream *poVar1;
  int iVar2;
  undefined4 local_108;
  undefined4 local_104;
  stringstream asStack_100 [8];
  ostream aoStack_f8 [200];
  string asStack_30 [24];
  string *local_18;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_100);
  poVar1 = std::operator<<(aoStack_f8,param_2);
  std::operator<<(poVar1,'\n');
  local_14 = param_4;
  local_104 = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::begin(param_4);
  local_108 = std::
              map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
              ::end(local_14);
  while (iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_104,
                                 (_Rb_tree_const_iterator *)&local_108), iVar2 != 0) {
    local_18 = (string *)
               std::
               _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
               operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                          *)&local_104);
    poVar1 = std::operator<<(aoStack_f8,local_18);
    poVar1 = std::operator<<(poVar1,":");
    poVar1 = std::operator<<(poVar1,local_18 + 0x18);
    std::operator<<(poVar1,'\n');
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_104);
  }
  std::operator<<(aoStack_f8,param_3);
  std::__cxx11::stringstream::str();
  std::__cxx11::string::operator=((string *)(param_1 + 0x18),asStack_30);
  std::__cxx11::string::~string(asStack_30);
  std::__cxx11::stringstream::~stringstream(asStack_100);
  return;
}
