// 功能：实现 nl_strerror_l：处理相关业务逻辑；调用 __errno_location、newlocale、strerror_l、freelocale，使用字符串 "POSIX"，根据条件分支处理，返回处理结果。
// 名称：nl_strerror_l
// 地址：0x1ee18
// 组件：libnl-3.so.200.26.0
// 反编译器：Ghidra 12.2

char * nl_strerror_l(int param_1)

{
  int *piVar1;
  __locale_t __l;
  char *pcVar2;
  int iVar3;

  piVar1 = __errno_location();
  iVar3 = *piVar1;
  __l = newlocale(0x20,"",(__locale_t)0x0);
  if ((__l == (__locale_t)0x0) &&
     ((*piVar1 != 2 || (__l = newlocale(0x20,"POSIX",(__locale_t)0x0), __l == (__locale_t)0x0)))) {
    *piVar1 = iVar3;
    return "newlocale() failed";
  }
  pcVar2 = strerror_l(param_1,__l);
  freelocale(__l);
  *piVar1 = iVar3;
  return pcVar2;
}
