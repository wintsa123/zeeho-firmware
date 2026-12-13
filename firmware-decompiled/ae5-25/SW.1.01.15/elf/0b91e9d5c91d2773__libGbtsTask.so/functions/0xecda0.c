// 功能：写入 device_info_by_addr。
// 名称：write_device_info_by_addr
// 地址：0xecda0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_device_info_by_addr(uint *param_1,char *param_2)

{
  ushort uVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  size_t sVar11;
  size_t sVar12;
  undefined4 *puVar13;
  int local_18c;
  int local_17c;
  undefined4 local_158;
  undefined1 local_154;
  undefined2 local_152;
  char local_150 [36];
  char local_12c [256];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(iVar2 * 3);
  iVar2 = ap_get_max_pair_list();
  pcVar4 = memset(pvVar3,0,iVar2 * 3);
  iVar2 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(iVar2 << 2);
  iVar2 = ap_get_max_pair_list();
  puVar5 = memset(pvVar3,0,iVar2 << 2);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    if (param_1 == (uint *)0x0) {
      pcVar7 = (char *)__tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy(pcVar7,"null",5);
    }
    else {
      uVar1 = *(ushort *)((int)param_1 + 6);
      pcVar7 = (char *)__tls_get_addr(&PTR_0046c7b8);
      snprintf(pcVar7,0x14,"%04X%02X%06X",(uint)uVar1,(uint)(byte)param_1[1],*param_1);
    }
    pcVar7 = param_2;
    uVar6 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s info:%s","write_device_info_by_addr",uVar6,
                        pcVar7);
  }
  pcVar7 = local_150 + 8;
  local_150[0] = '\0';
  local_150[1] = '\0';
  local_150[2] = '\0';
  local_150[3] = '\0';
  local_150[4] = '\0';
  local_150[5] = '\0';
  local_150[6] = '\0';
  local_150[7] = '\0';
  local_150[8] = '\0';
  local_150[9] = '\0';
  local_150[10] = '\0';
  local_150[0xb] = '\0';
  local_150[0xc] = '\0';
  local_150[0xd] = '\0';
  local_150[0xe] = '\0';
  local_150[0xf] = '\0';
  local_158 = 0;
  local_154 = 0;
  local_152 = 0;
  if (param_1 == (uint *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s addr==NULL","write_device_info_by_addr");
    }
  }
  else {
    if ((char)param_1[1] != '\0' || (*(short *)((int)param_1 + 6) != 0 || *param_1 != 0)) {
      pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
      iVar2 = ap_get_max_pair_list();
      config_read("pairlistindex",pcVar4,iVar2 * 3);
      uVar6 = ap_get_max_pair_list();
      local_17c = 0;
      if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
         (iVar2 = FUN_000eae18(pcVar4,puVar5,uVar6), 0 < iVar2)) {
        pcVar10 = local_150 + 0x10;
        local_18c = 0;
        puVar13 = puVar5;
        do {
          snprintf(local_150,8,"%s%d","addr",*puVar13);
          iVar8 = config_read(local_150,pcVar10,0x14);
          if (iVar8 == 0) {
            iVar8 = ap_is_log_enable();
            if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
              __android_log_print(6,&DAT_002fd634,"dev info error index:%s %d",pcVar4,*puVar13);
            }
LAB_000ecf76:
            *puVar13 = 0xffffffff;
          }
          else {
            iVar8 = str_to_addr(&local_158,pcVar10);
            if (iVar8 == 0) {
              iVar8 = ap_is_log_enable();
              if ((iVar8 != 0) && (iVar8 = get_log_level(), 0 < iVar8)) {
                __android_log_print(6,&DAT_002fd634,"%s str_to_addr error %d %s",
                                    "write_device_info_by_addr",*puVar13,pcVar10);
              }
              goto LAB_000ecf76;
            }
            iVar9 = CsrBtBdAddrEq(param_1,&local_158);
            if (iVar9 != 0) {
              if (*param_2 == '\0') {
                iVar2 = ap_is_log_enable();
                if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
                  __android_log_print(6,&DAT_002fd634,"update dev info is zero");
                }
              }
              else {
                snprintf(pcVar7,8,"%s%d",&DAT_002fddac,*puVar13);
                memset(local_12c,0,0x100);
                config_read(pcVar7,local_12c,0x100);
                pcVar10 = strstr(local_12c,param_2);
                if (pcVar10 == (char *)0x0) {
                  sVar11 = strlen(param_2);
                  sVar12 = strlen(local_12c);
                  if (0xff < sVar12 + sVar11 + 2) {
                    iVar2 = ap_is_log_enable();
                    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
                      __android_log_print(6,&DAT_002fd634,"info is too long,err");
                    }
                    break;
                  }
                  if (local_12c[0] == '\0') {
                    memcpy(local_12c,param_2,sVar11 + 1);
                  }
                  else {
                    sprintf(local_12c,"%s,%s",local_12c,param_2);
                  }
                  config_write(pcVar7,local_12c);
                }
              }
              local_17c = iVar8;
              break;
            }
          }
          local_18c = local_18c + 1;
          puVar13 = puVar13 + 1;
        } while (local_18c != iVar2);
      }
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
      CsrPmemFree(pcVar4);
      CsrPmemFree(puVar5);
      goto LAB_000ecea4;
    }
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s addr zero","write_device_info_by_addr");
    }
  }
  local_17c = 0;
  CsrPmemFree(pcVar4);
  CsrPmemFree(puVar5);
LAB_000ecea4:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_17c);
  }
  return;
}
