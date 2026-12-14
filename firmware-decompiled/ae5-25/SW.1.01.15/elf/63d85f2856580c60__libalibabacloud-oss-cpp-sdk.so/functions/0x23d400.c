// 功能：实现 lookup_classname<char_const*>：查询、读取或获取所需数据；调用 std::__cxx11::regex_traits<char>::lookup_classname<char const*>、std::__cxx11::regex_traits<char>::lookup_classname<char_const*>、std::use_facet<std::ctype<char>>、std::__cxx11::string::string、tolower，操作全局量 DAT_…
// 名称：lookup_classname<char_const*>
// 地址：0x23d400
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::regex_traits<char>::_RegexMask
   std::__cxx11::regex_traits<char>::lookup_classname<char const*>(char const*, char const*, bool)
   const */

undefined4 __thiscall
std::__cxx11::regex_traits<char>::lookup_classname<char_const*>
          (regex_traits<char> *this,char *param_1,char *param_2,bool param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  _RegexMask *p_Var4;
  char *local_60;
  string asStack_54 [24];
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  undefined1 *local_1c;
  ctype *local_18;
  undefined4 *local_14;

  local_18 = std::use_facet<std::ctype<char>>(this);
  std::__cxx11::string::string(asStack_54);
  for (local_60 = param_1; local_60 != param_2; local_60 = local_60 + 1) {
    cVar1 = ctype<char>::tolower((ctype<char> *)local_18,*local_60);
    cVar1 = ctype<char>::narrow((ctype<char> *)local_18,cVar1,'\0');
    std::__cxx11::string::operator+=(asStack_54,cVar1);
  }
  local_1c = lookup_classname<char_const*>(char_const*,char_const*,bool)::__classnames;
  local_14 = (undefined4 *)lookup_classname<char_const*>(char_const*,char_const*,bool)::__classnames
  ;
  local_20 = (undefined4 *)&DAT_002723f8;
  do {
    if (local_14 == local_20) {
      _RegexMask::_RegexMask((_RegexMask *)&local_28,0,'\0');
      local_30 = local_28;
LAB_0023d51c:
      std::__cxx11::string::~string(asStack_54);
      return local_30;
    }
    local_24 = local_14;
    bVar2 = std::operator==(asStack_54,(char *)*local_14);
    if (bVar2) {
      if (param_3) {
        p_Var4 = (_RegexMask *)(local_24 + 1);
        _RegexMask::_RegexMask((_RegexMask *)&local_38,0x300,'\0');
        local_3c = _RegexMask::operator&(p_Var4,local_38);
        _RegexMask::_RegexMask((_RegexMask *)&local_34,0,'\0');
        iVar3 = _RegexMask::operator!=((_RegexMask *)&local_3c,local_34);
        if (iVar3 == 0) goto LAB_0023d4de;
        bVar2 = true;
      }
      else {
LAB_0023d4de:
        bVar2 = false;
      }
      if (bVar2) {
        _RegexMask::_RegexMask((_RegexMask *)&local_2c,0x400,'\0');
        local_30 = local_2c;
      }
      else {
        local_30 = local_24[1];
      }
      goto LAB_0023d51c;
    }
    local_14 = local_14 + 2;
  } while( true );
}
