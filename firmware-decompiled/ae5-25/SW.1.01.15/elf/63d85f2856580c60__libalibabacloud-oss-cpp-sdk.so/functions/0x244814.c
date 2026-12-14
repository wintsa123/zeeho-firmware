// 功能：实现 lookup_collatename<char_const*>：查询、读取或获取所需数据；调用 std::__cxx11::regex_traits<char>::lookup_collatename<char const*>、std::__cxx11::regex_traits<char>::lookup_collatename<char_const*>、std::use_facet<std::ctype<char>>、std::__cxx11::string::string、narrow，操作全局量…
// 名称：lookup_collatename<char_const*>
// 地址：0x244814
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string std::__cxx11::regex_traits<char>::lookup_collatename<char const*>(char
   const*, char const*) const */

char * std::__cxx11::regex_traits<char>::lookup_collatename<char_const*>
                 (char *param_1,char *param_2)

{
  char cVar1;
  bool bVar2;
  char *in_r2;
  char *in_r3;
  char *local_4c;
  string asStack_40 [24];
  allocator aaStack_28 [4];
  undefined4 *local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  ctype *local_18;
  undefined4 *local_14;

  local_18 = std::use_facet<std::ctype<char>>(param_2);
  std::__cxx11::string::string(asStack_40);
  for (local_4c = in_r2; local_4c != in_r3; local_4c = local_4c + 1) {
    cVar1 = ctype<char>::narrow((ctype<char> *)local_18,*local_4c,'\0');
    std::__cxx11::string::operator+=(asStack_40,cVar1);
  }
  local_1c = lookup_collatename<char_const*>(char_const*,char_const*)::__collatenames;
  local_14 = (undefined4 *)lookup_collatename<char_const*>(char_const*,char_const*)::__collatenames;
  local_20 = (undefined4 *)&DAT_0027c620;
  do {
    if (local_14 == local_20) {
      std::__cxx11::string::string((string *)param_1);
LAB_002448ea:
      std::__cxx11::string::~string(asStack_40);
      return param_1;
    }
    local_24 = local_14;
    bVar2 = std::operator==(asStack_40,(char *)*local_14);
    if (bVar2) {
      cVar1 = ctype<char>::widen((ctype<char> *)local_18,(char)((int)(local_24 + -0x9f108) >> 2));
      std::allocator<char>::allocator();
      std::__cxx11::string::string((string *)param_1,1,cVar1,aaStack_28);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
      goto LAB_002448ea;
    }
    local_14 = local_14 + 1;
  } while( true );
}
