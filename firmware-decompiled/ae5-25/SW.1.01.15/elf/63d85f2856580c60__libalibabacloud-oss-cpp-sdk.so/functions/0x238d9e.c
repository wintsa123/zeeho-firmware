// 功能：实现 _M_word_boundary：处理相关业务逻辑；调用 __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>、_M_is_word，操作全局量 LAB_00238eba，根据条件分支处理，返回处理结果。
// 名称：_M_word_boundary
// 地址：0x238d9e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__detail::_Executor<__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char const*,
   std::__cxx11::string > > >, std::__cxx11::regex_traits<char>, false>::_M_word_boundary() const */

bool __thiscall
std::__detail::
_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
::_M_word_boundary(_Executor<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>,std::allocator<std::__cxx11::sub_match<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>>,std::__cxx11::regex_traits<char>,false>
                   *this)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  undefined4 local_10;
  char local_9;

  bVar1 = __gnu_cxx::operator==(this + 0xc,this + 0x10);
  if ((bVar1) && (iVar2 = regex_constants::operator&(*(undefined4 *)(this + 0x44),4), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return false;
  }
  bVar1 = __gnu_cxx::operator==(this + 0xc,this + 0x14);
  if ((bVar1) && (iVar2 = regex_constants::operator&(*(undefined4 *)(this + 0x44),8), iVar2 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    return false;
  }
  local_9 = '\0';
  bVar1 = __gnu_cxx::operator!=(this + 0xc,this + 0x10);
  if ((bVar1) || (iVar2 = regex_constants::operator&(*(undefined4 *)(this + 0x44),0x80), iVar2 != 0)
     ) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    local_10 = prev<__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>>
                         (*(undefined4 *)(this + 0xc),1);
    pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                               ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_10);
    iVar2 = _M_is_word(this,*pcVar3);
    if (iVar2 != 0) {
      local_9 = '\x01';
    }
  }
  bVar1 = __gnu_cxx::operator!=(this + 0xc,this + 0x14);
  if (bVar1) {
    pcVar3 = (char *)__gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::operator*
                               ((__normal_iterator<char_const*,std::__cxx11::string> *)(this + 0xc))
    ;
    iVar2 = _M_is_word(this,*pcVar3);
    if (iVar2 != 0) {
      cVar4 = '\x01';
      goto LAB_00238eba;
    }
  }
  cVar4 = '\0';
LAB_00238eba:
  return local_9 != cVar4;
}
