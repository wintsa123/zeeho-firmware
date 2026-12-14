// 功能：若字符串 map 中存在指定键，则把对应值写入 JSON 对象的指定字段
// 名称：FUN_00335594
// 地址：0x335594
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00335594(string *param_1,
                 map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
                 *param_2,string *param_3,string *param_4)

{
  int iVar1;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = std::
             map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
             ::find(param_2,param_3);
  local_c = std::
            map<std::__cxx11::string,std::__cxx11::string,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>>
            ::end(param_2);
  iVar1 = std::operator!=((_Rb_tree_const_iterator *)&local_10,(_Rb_tree_const_iterator *)&local_c);
  if (iVar1 != 0) {
    std::_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>::
    operator->((_Rb_tree_const_iterator<std::pair<std::__cxx11::string_const,std::__cxx11::string>>
                *)&local_10);
    Aws::Utils::Json::JsonValue::WithString(param_1,param_4);
  }
  return;
}
