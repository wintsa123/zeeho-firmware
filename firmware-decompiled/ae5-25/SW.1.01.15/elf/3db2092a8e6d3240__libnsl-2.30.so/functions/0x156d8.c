// 功能：功能未能确认；可见对 __dcgettext、nis_sperrno 的调用。
// 名称：nis_print_result
// 地址：0x156d8
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_print_result(nis_result *__result)

{
  char *pcVar1;
  char *pcVar2;
  nis_object *__obj;
  uint uVar3;

  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Status            : %s\n",5);
  pcVar2 = nis_sperrno(__result->status);
  printf(pcVar1,pcVar2);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Number of objects : %u\n",5);
  printf(pcVar1,(__result->objects).objects_len);
  if ((__result->objects).objects_len != 0) {
    uVar3 = 0;
    do {
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Object #%d:\n",5);
      printf(pcVar1,uVar3);
      __obj = (__result->objects).objects_val + uVar3;
      uVar3 = uVar3 + 1;
      nis_print_object(__obj);
    } while (uVar3 < (__result->objects).objects_len);
  }
  return;
}
