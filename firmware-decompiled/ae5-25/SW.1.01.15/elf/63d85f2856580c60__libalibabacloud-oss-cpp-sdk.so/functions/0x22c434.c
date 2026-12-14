// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::stringstream::stringstream、empty、begin、end、std::__cxx11::string::empty，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_0022c434
// 地址：0x22c434
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

uint FUN_0022c434(uint param_1,
                 map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *param_2)

{
  char cVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 local_150;
  undefined4 local_14c;
  stringstream asStack_148 [8];
  ostream aoStack_140 [200];
  string asStack_78 [24];
  string asStack_60 [24];
  string asStack_48 [24];
  string asStack_30 [24];
  int local_18;
  map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
  *local_14;

  std::__cxx11::stringstream::stringstream(asStack_148);
  cVar1 = std::
          map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
          ::empty(param_2);
  if (cVar1 != '\x01') {
    local_14 = param_2;
    local_14c = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::begin(param_2);
    local_150 = std::
                map<std::__cxx11::string,std::__cxx11::string,AlibabaCloud::OSS::caseSensitiveLess,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                ::end(local_14);
    while (iVar2 = std::operator!=((_Rb_tree_const_iterator *)&local_14c,
                                   (_Rb_tree_const_iterator *)&local_150), iVar2 != 0) {
      local_18 = std::
                 _Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                 ::operator*((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                              *)&local_14c);
      iVar2 = std::__cxx11::string::empty();
      if (iVar2 == 0) {
        poVar3 = std::operator<<(aoStack_140,"&");
        FUN_0022949c(asStack_60,local_18);
        poVar3 = std::operator<<(poVar3,asStack_60);
        poVar3 = std::operator<<(poVar3,"=");
        FUN_0022949c(asStack_48,local_18 + 0x18);
        std::operator<<(poVar3,asStack_48);
        std::__cxx11::string::~string(asStack_48);
        std::__cxx11::string::~string(asStack_60);
      }
      else {
        poVar3 = std::operator<<(aoStack_140,"&");
        FUN_0022949c(asStack_78,local_18);
        std::operator<<(poVar3,asStack_78);
        std::__cxx11::string::~string(asStack_78);
      }
      std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
      operator++((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                  *)&local_14c);
    }
  }
  std::__cxx11::stringstream::str();
  std::__cxx11::string::substr(param_1,(uint)asStack_30);
  std::__cxx11::string::~string(asStack_30);
  std::__cxx11::stringstream::~stringstream(asStack_148);
  return param_1;
}
