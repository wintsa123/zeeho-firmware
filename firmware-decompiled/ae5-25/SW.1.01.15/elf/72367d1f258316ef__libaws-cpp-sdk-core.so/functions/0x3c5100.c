// 功能：在字符缓冲区 char const* 范围内按字节值查找指定 unsigned char（如分隔符），返回首个匹配字符指针或结束位置。
// 名称：__find_if<char_const*,__gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>>
// 地址：0x3c5100
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* char const* std::__find_if<char const*, __gnu_cxx::__ops::_Iter_equals_val<unsigned char const>
   >(char const*, char const*, __gnu_cxx::__ops::_Iter_equals_val<unsigned char const>,
   std::random_access_iterator_tag) */

char * std::__find_if<char_const*,__gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>>
                 (char *param_1,char *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 local_1c;
  char *local_18;
  char *local_14;
  int local_c;

  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  for (local_c = (int)param_2 - (int)param_1 >> 2; 0 < local_c; local_c = local_c + -1) {
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>::operator()
                      ((_Iter_equals_val<unsigned_char_const> *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 1;
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>::operator()
                      ((_Iter_equals_val<unsigned_char_const> *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 1;
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>::operator()
                      ((_Iter_equals_val<unsigned_char_const> *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 1;
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>::operator()
                      ((_Iter_equals_val<unsigned_char_const> *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 1;
  }
  iVar2 = (int)local_18 - (int)local_14;
  if (iVar2 == 3) {
    bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>::operator()
                      ((_Iter_equals_val<unsigned_char_const> *)&local_1c,local_14);
    if (bVar1) {
      return local_14;
    }
    local_14 = local_14 + 1;
  }
  else {
    if (3 < iVar2) {
      return local_18;
    }
    if (iVar2 == 1) goto LAB_003c51da;
    if (iVar2 != 2) {
      return local_18;
    }
  }
  bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>::operator()
                    ((_Iter_equals_val<unsigned_char_const> *)&local_1c,local_14);
  if (bVar1) {
    return local_14;
  }
  local_14 = local_14 + 1;
LAB_003c51da:
  bVar1 = __gnu_cxx::__ops::_Iter_equals_val<unsigned_char_const>::operator()
                    ((_Iter_equals_val<unsigned_char_const> *)&local_1c,local_14);
  if (bVar1) {
    return local_14;
  }
  return local_18;
}
