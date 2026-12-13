// 功能：读取 device_info_by_addr。
// 名称：read_device_info_by_addr
// 地址：0xee46c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_device_info_by_addr(uint *param_1,undefined4 param_2,undefined4 param_3)

{
  char *__s;
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  bool bVar7;
  int local_84;
  undefined1 auStack_58 [8];
  char local_50 [16];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    if (param_1 == (uint *)0x0) {
      pcVar3 = (char *)__tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy(pcVar3,"null",5);
    }
    else {
      pcVar3 = (char *)__tls_get_addr(&PTR_0046c7b8);
      snprintf(pcVar3,0x14,"%04X%02X%06X",(uint)*(ushort *)((int)param_1 + 6),(uint)(byte)param_1[1]
               ,*param_1);
    }
    uVar4 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s","read_device_info_by_addr",uVar4);
  }
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pcVar3 = memset(pvVar2,0,iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 << 2);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = memset(pvVar2,0,iVar1 << 2);
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  iVar1 = ap_get_max_pair_list();
  config_read("pairlistindex",pcVar3,iVar1 * 3);
  uVar4 = ap_get_max_pair_list();
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    local_50[0] = '\0';
    local_50[1] = '\0';
    local_50[2] = '\0';
    local_50[3] = '\0';
    local_50[4] = '\0';
    local_50[5] = '\0';
    local_50[6] = '\0';
    local_50[7] = '\0';
    local_50[8] = '\0';
    local_50[9] = '\0';
    local_50[10] = '\0';
    local_50[0xb] = '\0';
    local_50[0xc] = '\0';
    local_50[0xd] = '\0';
    local_50[0xe] = '\0';
    local_50[0xf] = '\0';
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
  }
  else {
    iVar1 = FUN_000eae18(pcVar3,pvVar2,uVar4);
    local_50[0] = '\0';
    local_50[1] = '\0';
    local_50[2] = '\0';
    local_50[3] = '\0';
    local_50[4] = '\0';
    local_50[5] = '\0';
    local_50[6] = '\0';
    local_50[7] = '\0';
    local_50[8] = '\0';
    local_50[9] = '\0';
    local_50[10] = '\0';
    local_50[0xb] = '\0';
    local_50[0xc] = '\0';
    local_50[0xd] = '\0';
    local_50[0xe] = '\0';
    local_50[0xf] = '\0';
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    if (0 < iVar1) {
      puVar6 = (undefined4 *)((int)pvVar2 + -4);
      __s = local_50 + 8;
      local_84 = 0;
      do {
        puVar6 = puVar6 + 1;
        snprintf(local_50,8,"%s%d",&DAT_002fddac,*puVar6);
        snprintf(__s,8,"%s%d","addr",*puVar6);
        config_read(__s,&local_40,0x14);
        iVar5 = str_to_addr(auStack_58,&local_40);
        if (iVar5 == 0) {
          iVar5 = ap_is_log_enable();
          if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
            __android_log_print(6,&DAT_002fd634,"%s  str_to_addr error %s",
                                "read_device_info_by_addr",&local_40);
          }
        }
        else {
          iVar5 = CsrBtBdAddrEq(param_1,auStack_58);
          if (iVar5 != 0) {
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,&DAT_002fd634,"%s:%s",__s,&local_40);
            }
            iVar1 = config_read(local_50,param_2,param_3);
            bVar7 = iVar1 != 0;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
            CsrPmemFree(pcVar3);
            CsrPmemFree(pvVar2);
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,&DAT_002fd634,"%s device info:%s","read_device_info_by_addr",
                                  param_2);
            }
            goto LAB_000ee526;
          }
        }
        local_84 = local_84 + 1;
      } while (local_84 != iVar1);
    }
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
  CsrPmemFree(pcVar3);
  CsrPmemFree(pvVar2);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"%s not contain device info","read_device_info_by_addr");
  }
  bVar7 = false;
LAB_000ee526:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar7);
  }
  return;
}
