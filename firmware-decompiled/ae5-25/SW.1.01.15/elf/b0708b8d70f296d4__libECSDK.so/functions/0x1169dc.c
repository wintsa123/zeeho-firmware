// 功能：实现 __stoa<long,int,char,int>：处理相关业务逻辑；调用 __gnu_cxx::__stoa<long, int, char, int>、__gnu_cxx::__stoa<long,int,char,int>、__errno_location、std::__throw_invalid_argument、__cxa_end_cleanup，根据条件分支处理，读写参数对象字段。
// 名称：__stoa<long,int,char,int>
// 地址：0x1169dc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* int __gnu_cxx::__stoa<long, int, char, int>(long (*)(char const*, char**, int), char const*, char
   const*, unsigned int*, int) */

int __gnu_cxx::__stoa<long,int,char,int>
              (_func_long_char_ptr_char_ptr_ptr_int *param_1,char *param_2,char *param_3,
              uint *param_4,int param_5)

{
  int *piVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  char *local_24 [2];

  piVar1 = __errno_location();
  iVar4 = *piVar1;
  *piVar1 = 0;
  lVar2 = (*param_1)(param_3,local_24,param_5);
  if (local_24[0] == param_3) {
    std::__throw_invalid_argument(param_2);
    if (*piVar1 == 0) {
      *piVar1 = iVar4;
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar3 = *piVar1;
  if (iVar3 == 0x22) {
                    /* WARNING: Subroutine does not return */
    std::__throw_out_of_range(param_2);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = (int)local_24[0] - (int)param_3;
    iVar3 = *piVar1;
  }
  if (iVar3 == 0) {
    *piVar1 = iVar4;
  }
  return lVar2;
}
