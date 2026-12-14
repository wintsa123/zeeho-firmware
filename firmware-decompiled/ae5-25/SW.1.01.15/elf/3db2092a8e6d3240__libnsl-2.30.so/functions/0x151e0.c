// 功能：实现 nis_print_table：输出日志或调试信息；调用 __dcgettext、printf、fputs、fputc、fwrite，使用字符串 "Table Type : %s "，并访问全局量 LAB_0001526c，根据条件分支处理。
// 名称：nis_print_table
// 地址：0x151e0
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

void nis_print_table(table_obj *__tblobj)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Table Type          : %s\n",5);
  printf(pcVar1,__tblobj->ta_type);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Number of Columns   : %d\n",5);
  printf(pcVar1,__tblobj->ta_maxcol);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Character Separator : %c\n",5);
  printf(pcVar1,(uint)__tblobj->ta_sep);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Search Path         : %s\n",5);
  printf(pcVar1,__tblobj->ta_path);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Columns             :\n",5);
  fputs(pcVar1,stdout);
  if ((__tblobj->ta_cols).ta_cols_len != 0) {
    uVar4 = 0;
    iVar2 = 0;
    do {
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\t[%d]\tName          : %s\n",5);
      printf(pcVar1,uVar4,*(undefined4 *)((int)&((__tblobj->ta_cols).ta_cols_val)->tc_name + iVar2))
      ;
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\t\tAttributes    : ",5);
      fputs(pcVar1,stdout);
      iVar3 = *(int *)((int)&((__tblobj->ta_cols).ta_cols_val)->tc_flags + iVar2);
      fputc(0x28,stdout);
      if (iVar3 << 0x1c < 0) {
        fwrite("SEARCHABLE, ",1,0xc,stdout);
        if (iVar3 << 0x1f < 0) {
LAB_0001526c:
          fwrite("BINARY DATA",1,0xb,stdout);
          if (iVar3 << 0x1d < 0) {
            fwrite(", XDR ENCODED",1,0xd,stdout);
          }
          if (iVar3 << 0x19 < 0) {
            fwrite(", ASN.1 ENCODED",1,0xf,stdout);
          }
          if (iVar3 << 0x1e < 0) {
            fwrite(", ENCRYPTED",1,0xb,stdout);
          }
        }
        else {
          fwrite("TEXTUAL DATA",1,0xc,stdout);
          if (iVar3 << 0x1b < 0) {
            fwrite(", CASE INSENSITIVE",1,0x12,stdout);
          }
          else {
            fwrite(", CASE SENSITIVE",1,0x10,stdout);
          }
        }
      }
      else {
        if (iVar3 << 0x1f < 0) goto LAB_0001526c;
        fwrite("TEXTUAL DATA",1,0xc,stdout);
      }
      uVar4 = uVar4 + 1;
      fwrite(")\n",1,2,stdout);
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\t\tAccess Rights : ",5);
      fputs(pcVar1,stdout);
      nis_print_rights(*(uint *)((int)&((__tblobj->ta_cols).ta_cols_val)->tc_rights + iVar2));
      fputc(10,stdout);
      iVar2 = iVar2 + 0xc;
    } while (uVar4 < (__tblobj->ta_cols).ta_cols_len);
  }
  return;
}
