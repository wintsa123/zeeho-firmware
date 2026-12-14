// 功能：实现 nis_print_directory：输出日志或调试信息；调用 __dcgettext、printf、FUN_00014c80、fputs、Hellmann，使用字符串 "zotypes"，并访问全局量 LAB_00014fd8，按多分支选择处理路径。
// 名称：nis_print_directory
// 地址：0x14e0c
// 组件：libnsl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Enum "zotypes": Some values do not have unique names */

void nis_print_directory(directory_obj *__dirobj)

{
  char *pcVar1;
  undefined4 uVar2;
  u_int uVar3;
  nis_server *pnVar4;
  oar_mask *poVar5;
  endpoint *peVar6;
  uint uVar7;
  uint param1;

  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Name : `%s\'\n",5);
  printf(pcVar1,__dirobj->do_name);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Type : %s\n",5);
  uVar2 = FUN_00014c80(__dirobj->do_type);
  printf(pcVar1,uVar2);
  if ((__dirobj->do_servers).do_servers_len != 0) {
    uVar7 = 0;
    pnVar4 = (__dirobj->do_servers).do_servers_val;
    do {
      if (uVar7 == 0) {
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Master Server :\n",5);
        fputs(pcVar1,stdout);
      }
      else {
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Replicate :\n",5);
        fputs(pcVar1,stdout);
      }
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tName       : %s\n",5);
      printf(pcVar1,pnVar4->name);
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tPublic Key : ",5);
      fputs(pcVar1,stdout);
      switch(pnVar4->key_type) {
      case 0:
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"None.\n",5);
        fputs(pcVar1,stdout);
        break;
      case 1:
        pcVar1 = "Diffie-Hellmann (%d bits)\n";
        goto LAB_00014fd8;
      case 2:
        pcVar1 = "RSA (%d bits)\n";
LAB_00014fd8:
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,pcVar1,5);
        printf(pcVar1,((pnVar4->pkey).n_len - 1) * 4);
        uVar3 = (pnVar4->ep).ep_len;
        goto joined_r0x00014ff0;
      case 3:
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Kerberos.\n",5);
        fputs(pcVar1,stdout);
        break;
      default:
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Unknown (type = %d, bits = %d)\n",5);
        printf(pcVar1,pnVar4->key_type,((pnVar4->pkey).n_len - 1) * 4);
      }
      uVar3 = (pnVar4->ep).ep_len;
joined_r0x00014ff0:
      if (uVar3 != 0) {
        peVar6 = (pnVar4->ep).ep_val;
        pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tUniversal addresses (%u)\n",5);
        printf(pcVar1,(pnVar4->ep).ep_len);
        if ((pnVar4->ep).ep_len != 0) {
          peVar6 = peVar6 + 1;
          param1 = 0;
          do {
            while( true ) {
              param1 = param1 + 1;
              printf("\t[%d] - ",param1);
              if ((peVar6[-1].proto == (char *)0x0) || (*peVar6[-1].proto == '\0')) {
                printf("-, ");
              }
              else {
                printf("%s, ");
              }
              if ((peVar6[-1].family == (char *)0x0) || (*peVar6[-1].family == '\0')) {
                printf("-, ");
              }
              else {
                printf("%s, ");
              }
              pcVar1 = peVar6[-1].uaddr;
              if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) break;
              peVar6 = peVar6 + 1;
              fwrite(&DAT_0001a6d0,1,2,stdout);
              if ((pnVar4->ep).ep_len <= param1) goto LAB_00014eee;
            }
            puts(pcVar1);
            peVar6 = peVar6 + 1;
          } while (param1 < (pnVar4->ep).ep_len);
        }
      }
LAB_00014eee:
      uVar7 = uVar7 + 1;
      pnVar4 = pnVar4 + 1;
    } while (uVar7 < (__dirobj->do_servers).do_servers_len);
  }
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Time to live : ",5);
  fputs(pcVar1,stdout);
  uVar7 = __dirobj->do_ttl % 0xe10;
  printf("%u:%u:%u\n",__dirobj->do_ttl / 0xe10,uVar7 / 0x3c,uVar7 % 0x3c);
  pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"Default Access rights :\n",5);
  fputs(pcVar1,stdout);
  if ((__dirobj->do_armask).do_armask_len != 0) {
    uVar7 = 0;
    poVar5 = (__dirobj->do_armask).do_armask_val;
    do {
      nis_print_rights(poVar5[uVar7].oa_rights);
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tType         : %s\n",5);
      uVar2 = FUN_00014c80(poVar5[uVar7].oa_otype);
      printf(pcVar1,uVar2);
      pcVar1 = (char *)__dcgettext(&_libc_intl_domainname,"\tAccess rights: ",5);
      fputs(pcVar1,stdout);
      nis_print_rights(poVar5[uVar7].oa_rights);
      uVar7 = uVar7 + 1;
      fputc(10,stdout);
    } while (uVar7 < (__dirobj->do_armask).do_armask_len);
  }
  return;
}
