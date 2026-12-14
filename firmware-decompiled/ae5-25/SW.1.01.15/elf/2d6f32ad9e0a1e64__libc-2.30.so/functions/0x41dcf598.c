// 功能：实现 strerror_l：处理相关业务逻辑；调用 uselocale、dcgettext、coprocessor_movefromRt、free、asprintf，使用字符串 "Unknown error"，根据条件分支处理，返回处理结果。
// 名称：strerror_l
// 地址：0x41dcf598
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * strerror_l(int __errnum,__locale_t __l)

{
  __locale_t p_Var1;
  char *pcVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  undefined4 in_cr0;
  undefined4 in_cr13;

  if (((-1 < __errnum) && (__errnum < 0x87)) &&
     (puVar4 = (&sys_errlist)[__errnum], puVar4 != (undefined *)0x0)) {
    p_Var1 = uselocale(__l);
    pcVar2 = (char *)dcgettext(&_libc_intl_domainname,puVar4,5);
    uselocale(p_Var1);
    return pcVar2;
  }
  iVar5 = coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
  free(*(void **)((undefined *)0x2c + iVar5));
  p_Var1 = uselocale(__l);
  pcVar2 = (char *)dcgettext(&_libc_intl_domainname,"Unknown error ",5);
  uselocale(p_Var1);
  iVar3 = asprintf((char **)((undefined *)0x2c + iVar5),"%s%d",pcVar2,__errnum);
  if (iVar3 == -1) {
    pcVar2 = (char *)0x0;
    *(undefined4 *)((undefined *)0x2c + iVar5) = 0;
  }
  else {
    pcVar2 = *(char **)((undefined *)0x2c + iVar5);
  }
  return pcVar2;
}
