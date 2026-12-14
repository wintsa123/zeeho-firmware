// 功能：实现 hstrerror：处理相关业务逻辑；调用 dcgettext，使用字符串 "Resolver internal error"，根据条件分支处理，返回处理结果。
// 名称：hstrerror
// 地址：0x41e1ad20
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

char * hstrerror(int __err_num)

{
  char *pcVar1;

  if (__err_num < 0) {
    pcVar1 = (char *)dcgettext(&_libc_intl_domainname,"Resolver internal error",5);
    return pcVar1;
  }
  if (__err_num < 5) {
    pcVar1 = (char *)dcgettext(&_libc_intl_domainname,(&h_errlist)[__err_num],5);
    return pcVar1;
  }
  pcVar1 = (char *)dcgettext(&_libc_intl_domainname,"Unknown resolver error",5);
  return pcVar1;
}
