// 功能：实现 nis_print_object：输出日志或调试信息；调用 __dcgettext、printf、fputs、nis_print_rights、ctime，使用字符串 "zotypes"，按多分支选择处理路径。
// 名称：nis_print_object
// 地址：0x15518
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_print_object(nis_object *__obj)

{
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  uint32_t local_1c;

  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Object Name   : %s\n",5);
  printf(pcVar1,__obj->zo_name);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Directory     : %s\n",5);
  printf(pcVar1,__obj->zo_domain);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Owner         : %s\n",5);
  printf(pcVar1,__obj->zo_owner);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Group         : %s\n",5);
  printf(pcVar1,__obj->zo_group);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Access Rights : ",5);
  fputs(pcVar1,stdout);
  nis_print_rights(__obj->zo_access);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\nTime to Live  : ",5);
  printf(pcVar1);
  uVar3 = __obj->zo_ttl % 0xe10;
  printf("%u:%u:%u\n",__obj->zo_ttl / 0xe10,uVar3 / 0x3c,uVar3 % 0x3c);
  local_1c = (__obj->zo_oid).ctime;
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Creation Time : %s",5);
  pcVar2 = ctime((time_t *)&local_1c);
  printf(pcVar1,pcVar2);
  local_1c = (__obj->zo_oid).mtime;
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Mod. Time     : %s",5);
  pcVar2 = ctime((time_t *)&local_1c);
  printf(pcVar1,pcVar2);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Object Type   : ",5);
  fputs(pcVar1,stdout);
  FUN_00014cec((__obj->zo_data).zo_type);
  switch((__obj->zo_data).zo_type) {
  case DIRECTORY_OBJ:
    nis_print_directory(&(__obj->zo_data).objdata_u.di_data);
    return;
  case GROUP_OBJ:
    nis_print_group(&(__obj->zo_data).objdata_u.gr_data);
    return;
  case NIS_TABLE_OBJ:
    nis_print_table(&(__obj->zo_data).objdata_u.ta_data);
    return;
  case ENTRY_OBJ:
    nis_print_entry(&(__obj->zo_data).objdata_u.en_data);
    return;
  case LINK_OBJ:
    nis_print_link(&(__obj->zo_data).objdata_u.li_data);
    return;
  case NIS_PRIVATE_OBJ:
    pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"    Data Length = %u\n",5);
    printf(pcVar1,(__obj->zo_data).objdata_u.di_data.do_name);
  }
  return;
}
