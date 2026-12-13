// 功能：string：构造内部数据。
// 名称：_M_construct<char_const*>
// 地址：0x17b10
// 组件：libspwifi_manager.so.1.12.4
// 反编译器：Ghidra 12.2

/* void std::__cxx11::string::_M_construct<char const*>(char const*, char const*,
   std::forward_iterator_tag) */

void std::__cxx11::string::_M_construct<char_const*>(uint *param_1,char *param_2,char *param_3)

{
  uint uVar1;
  char *local_14;

  if ((param_2 == (char *)0x0) && (param_3 != (char *)0x0)) {
    local_14 = param_2;
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_14 = param_3 + -(int)param_2;
  if ((char *)0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create(param_1,(uint)&local_14);
    param_1[2] = (uint)local_14;
    *param_1 = uVar1;
  }
  std::__cxx11::string::_S_copy_chars((char *)*param_1,param_2,param_3);
  param_1[1] = (uint)local_14;
  local_14[*param_1] = '\0';
  return;
}
