// 功能：实现 __stoa<long,int,char,int>：处理相关业务逻辑；调用 __gnu_cxx::__stoa<long, int, char, int>、__gnu_cxx::__stoa<long,int,char,int>、_Save_errno::_Save_errno、std::__throw_invalid_argument、__errno_location，根据条件分支处理，读写参数对象字段。
// 名称：__stoa<long,int,char,int>
// 地址：0x1eb580
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* int __gnu_cxx::__stoa<long, int, char, int>(long (*)(char const*, char**, int), char const*, char
   const*, unsigned int*, int) */

int __gnu_cxx::__stoa<long,int,char,int>
              (_func_long_char_ptr_char_ptr_ptr_int *param_1,char *param_2,char *param_3,
              uint *param_4,int param_5)

{
  bool bVar1;
  long lVar2;
  int *piVar3;
  int iVar4;
  _Save_errno a_Stack_24 [4];
  char *local_20 [2];
  long local_18;
  long local_14;

  __stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)
  ::_Save_errno::_Save_errno(a_Stack_24);
  local_14 = (*param_1)(param_3,local_20,param_5);
  if (param_3 == local_20[0]) {
    std::__throw_invalid_argument(param_2);
  }
  piVar3 = __errno_location();
  if ((*piVar3 == 0x22) ||
     (iVar4 = __stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)
              ::_Range_chk::_S_chk(long,std::integral_constant<bool,true>_(local_14), iVar4 != 0)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    std::__throw_out_of_range(param_2);
  }
  lVar2 = local_14;
  local_18 = local_14;
  if (param_4 != (uint *)0x0) {
    *param_4 = (int)local_20[0] - (int)param_3;
  }
  __stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)
  ::_Save_errno::~_Save_errno(a_Stack_24);
  return lVar2;
}
