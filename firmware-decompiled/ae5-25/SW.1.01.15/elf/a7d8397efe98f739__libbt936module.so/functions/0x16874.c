// 功能：功能未能确认；可见对 __errno_location、strtol 的调用。
// 名称：stoi
// 地址：0x16874
// 组件：libbt936module.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stoi(std::__cxx11::string const&, unsigned int*, int) */

long std::__cxx11::stoi(string *param_1,uint *param_2,int param_3)

{
  int *piVar1;
  long lVar2;
  string *extraout_r3;
  string *extraout_r3_00;
  string *psVar3;
  string *__nptr;
  string *local_20;
  uint *local_1c;

  __nptr = *(string **)param_1;
  local_20 = param_1;
  local_1c = param_2;
  piVar1 = __errno_location();
  local_1c = (uint *)*piVar1;
  *piVar1 = 0;
  lVar2 = strtol((char *)__nptr,(char **)&local_20,param_3);
  psVar3 = local_20;
  if (__nptr == local_20) {
    std::__throw_invalid_argument("stoi");
    __gnu_cxx::
    __stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)
    ::_Save_errno::~_Save_errno((_Save_errno *)&local_1c);
    __cxa_end_cleanup();
    psVar3 = extraout_r3;
  }
  if (*piVar1 == 0x22) {
    std::__throw_out_of_range("stoi");
    psVar3 = extraout_r3_00;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (int)psVar3 - (int)__nptr;
  }
  __gnu_cxx::
  __stoa<long,int,char,int>(long(*)(char_const*,char**,int),char_const*,char_const*,unsigned_int*,int)
  ::_Save_errno::~_Save_errno((_Save_errno *)&local_1c);
  return lVar2;
}
