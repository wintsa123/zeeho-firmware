// 功能：功能未能确认；可见对 __dcgettext、fputs 的调用。
// 名称：nis_print_link
// 地址：0x153d8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_print_link(link_obj *__lnkobj)

{
  char *pcVar1;

  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Linked Object Type : ",5);
  fputs(pcVar1,stdout);
  FUN_00014cec(__lnkobj->li_rtype);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Linked to : %s\n",5);
  printf(pcVar1,__lnkobj->li_name);
  return;
}
