// 功能：实现 nis_local_principal：处理相关业务逻辑；调用 geteuid、nis_local_host、strcpy、nis_local_directory、snprintf，使用字符串 "[auth_name=%d,auth_type=LOCAL],cred.org_dir.%…"，并访问全局量 DAT_0002da38，根据条件分支处理。
// 名称：nis_local_principal
// 地址：0x14ac4
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

nis_name nis_local_principal(void)

{
  __uid_t param3;
  nis_name pcVar1;
  int iVar2;
  nis_result *__result;
  char *pcVar3;
  char cVar4;
  bool bVar5;
  char acStack_415 [1029];

  if ((char)DAT_0002da38 != '\0') {
    return (nis_name)&DAT_0002da38;
  }
  param3 = geteuid();
  if (param3 == 0) {
    pcVar1 = nis_local_host();
    pcVar3 = strcpy((char *)&DAT_0002da38,pcVar1);
    return pcVar3;
  }
  pcVar1 = nis_local_directory();
  pcVar3 = acStack_415 + 1;
  iVar2 = snprintf(pcVar3,0x3ff,"[auth_name=%d,auth_type=LOCAL],cred.org_dir.%s",param3,pcVar1);
  if (iVar2 < 0x3ff) {
    cVar4 = acStack_415[iVar2];
    bVar5 = cVar4 != '.';
    if (bVar5) {
      cVar4 = '.';
    }
    if (bVar5) {
      pcVar3[iVar2] = cVar4;
      cVar4 = '\0';
    }
    if (bVar5) {
      acStack_415[iVar2 + 2] = cVar4;
    }
    __result = nis_list(pcVar3,0x30003,(__callback *)0x0,(void *)0x0);
    if (__result != (nis_result *)0x0) {
      if (__result->status == NIS_SUCCESS) {
        if (1 < (__result->objects).objects_len) {
          pcVar3 = (char *)__dcgettext(&_libc_intl_domainname,
                                       "LOCAL entry for UID %d in directory %s not unique\n",5);
          pcVar1 = nis_local_directory();
          printf(pcVar3,param3,pcVar1);
        }
        strcpy((char *)&DAT_0002da38,
               (((((__result->objects).objects_val)->zo_data).objdata_u.en_data.en_cols.en_cols_val)
               ->ec_value).ec_value_val);
        nis_freeresult(__result);
        return (nis_name)&DAT_0002da38;
      }
      nis_freeresult(__result);
    }
  }
  DAT_0002da38._0_1_ = 'n';
  DAT_0002da38._1_1_ = 'o';
  DAT_0002da38._2_1_ = 'b';
  DAT_0002da38._3_1_ = 'o';
  DAT_0002da3c = 0x7964;
  DAT_0002da3e = 0;
  return (nis_name)&DAT_0002da38;
}
