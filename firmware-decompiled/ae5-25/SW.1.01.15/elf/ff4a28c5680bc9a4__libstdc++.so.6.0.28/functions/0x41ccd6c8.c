// 功能：实现 _S_construct<char_const*>：处理相关业务逻辑；调用 std::string::_S_construct<char const*>、std::string::_S_construct<char_const*>、__throw_logic_error、_Rep::_S_create、memcpy，使用字符串 "basic_string::_S_construct null not valid"，根据条件分支处理，读写参数对象字段。
// 名称：_S_construct<char_const*>
// 地址：0x41ccd6c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* char* std::string::_S_construct<char const*>(char const*, char const*, std::allocator<char>
   const&, std::forward_iterator_tag) */

char * std::string::_S_construct<char_const*>
                 (undefined1 *param_1,undefined1 *param_2,allocator *param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint __n;

  if (param_1 == param_2) {
    return _Rep::_S_empty_rep_storage + 0xc;
  }
  if (param_1 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_S_construct null not valid");
  }
  __n = (int)param_2 - (int)param_1;
  puVar1 = (uint *)_Rep::_S_create(__n,0,param_3);
  puVar2 = puVar1 + 3;
  if (__n == 1) {
    *(undefined1 *)(puVar1 + 3) = *param_1;
  }
  else {
    puVar2 = memcpy(puVar1 + 3,param_1,__n);
  }
  if (puVar1 == (uint *)_Rep::_S_empty_rep_storage) {
    return (char *)puVar2;
  }
  *puVar1 = __n;
  puVar1[2] = 0;
  *(undefined1 *)((int)puVar1 + __n + 0xc) = 0;
  return (char *)puVar2;
}
