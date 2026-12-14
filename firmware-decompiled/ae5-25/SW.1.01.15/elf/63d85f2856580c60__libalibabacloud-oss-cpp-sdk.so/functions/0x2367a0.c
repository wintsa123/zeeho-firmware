// 功能：实现 _M_handle_accept：解析输入并执行相应处理流程；调用 _M_get_sol_pos、__normal_iterator、__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>，操作全局量 LAB_002368a6，根据条件分支处理，读写参数对象字段。
// 名称：_M_handle_accept
// 地址：0x2367a0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>,
   true>::_M_handle_accept(std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string >, std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char
   const*, std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, true>::_Match_mode, long)
    */

void std::__detail::
     _Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,true>
     ::_M_handle_accept(vector *param_1,char param_2)

{
  vector vVar1;
  bool bVar2;
  int iVar3;
  __normal_iterator *p_Var4;
  undefined4 *puVar5;
  int iVar6;
  __normal_iterator<char_const*,std::__cxx11::string> a_Stack_14 [8];

  if (param_2 == '\0') {
    vVar1 = (vector)__gnu_cxx::operator==(param_1 + 0xc,param_1 + 0x14);
    param_1[0x3c] = vVar1;
  }
  else {
    param_1[0x3c] = (vector)0x1;
  }
  bVar2 = __gnu_cxx::operator==(param_1 + 0xc,param_1 + 0x10);
  if ((bVar2) &&
     (iVar3 = regex_constants::operator&(*(undefined4 *)(param_1 + 0x38),0x20), iVar3 != 0)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (bVar2) {
    param_1[0x3c] = (vector)0x0;
  }
  if (param_1[0x3c] == (vector)0x0) {
    return;
  }
  iVar3 = regex_constants::operator&(*(undefined4 *)(*(int *)(param_1 + 0x1c) + 0xc),0x10);
  if (iVar3 != 0) {
    vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
    ::operator=(*(vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                  **)(param_1 + 0x20),param_1);
    return;
  }
  p_Var4 = (__normal_iterator *)
           _State_info<std::integral_constant<bool,true>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
           ::_M_get_sol_pos((_State_info<std::integral_constant<bool,true>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
                             *)(param_1 + 0x30));
  __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator(a_Stack_14);
  bVar2 = __gnu_cxx::operator==(p_Var4,a_Stack_14);
  if (!bVar2) {
    puVar5 = (undefined4 *)
             _State_info<std::integral_constant<bool,true>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
             ::_M_get_sol_pos((_State_info<std::integral_constant<bool,true>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
                               *)(param_1 + 0x30));
    iVar3 = distance<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                      (*(undefined4 *)(param_1 + 0x10),*puVar5);
    iVar6 = distance<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                      (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0xc));
    if (iVar6 <= iVar3) {
      bVar2 = false;
      goto LAB_002368a6;
    }
  }
  bVar2 = true;
LAB_002368a6:
  if (bVar2) {
    puVar5 = (undefined4 *)
             _State_info<std::integral_constant<bool,true>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
             ::_M_get_sol_pos((_State_info<std::integral_constant<bool,true>,std::vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>>
                               *)(param_1 + 0x30));
    *puVar5 = *(undefined4 *)(param_1 + 0xc);
    vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
    ::operator=(*(vector<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>>
                  **)(param_1 + 0x20),param_1);
  }
  return;
}
