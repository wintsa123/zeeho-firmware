// 功能：删除 pairlist_by_addr。
// 名称：delete_pairlist_by_addr
// 地址：0xeec9c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void delete_pairlist_by_addr(int param_1)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int local_88;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 local_58;
  undefined2 local_56;
  char local_54 [20];
  undefined1 auStack_40 [20];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pcVar3 = memset(pvVar2,0,iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 << 2);
  iVar1 = ap_get_max_pair_list();
  puVar4 = memset(pvVar2,0,iVar1 << 2);
  local_54[0] = '\0';
  local_54[1] = '\0';
  local_54[2] = '\0';
  local_54[3] = '\0';
  local_54[4] = '\0';
  local_54[5] = '\0';
  local_54[6] = '\0';
  local_54[7] = '\0';
  local_5c = 0;
  local_58 = 0;
  local_56 = 0;
  if (param_1 == 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"%s addr==NULL","delete_pairlist_by_addr");
    }
    iVar1 = 0;
    CsrPmemFree(pcVar3);
    CsrPmemFree(puVar4);
  }
  else {
    iVar1 = delete_last_addr(param_1);
    if (((iVar1 != 0) && (iVar1 = ap_is_log_enable(), iVar1 != 0)) &&
       (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,0x2fe0b4,"delete_pairlist_by_addr");
    }
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
    iVar1 = ap_get_max_pair_list();
    config_read("pairlistindex",pcVar3,iVar1 * 3);
    uVar5 = ap_get_max_pair_list();
    if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
      iVar6 = FUN_000eae18(pcVar3,puVar4,uVar5);
      if (0 < iVar6) {
        local_88 = 0;
        puVar8 = puVar4;
        do {
          snprintf(local_54,8,"%s%d","addr",*puVar8);
          iVar1 = config_read(local_54,auStack_40,0x14);
          if (iVar1 == 0) {
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
              __android_log_print(6,&DAT_002fd634,"pairlist error index:%s %d",pcVar3,*puVar8);
            }
LAB_000eede0:
            *puVar8 = 0xffffffff;
          }
          else {
            iVar1 = str_to_addr(&local_5c,auStack_40);
            if (iVar1 == 0) {
              iVar1 = ap_is_log_enable();
              if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
                __android_log_print(6,&DAT_002fd634,"%s str_to_addr error %d %s",
                                    "delete_pairlist_by_addr",*puVar8,auStack_40);
              }
              goto LAB_000eede0;
            }
            iVar7 = CsrBtBdAddrEq(param_1,&local_5c);
            if (iVar7 != 0) {
              local_54[8] = '\0';
              local_54[9] = '\0';
              local_54[10] = '\0';
              local_54[0xb] = '\0';
              local_54[0xc] = '\0';
              local_54[0xd] = '\0';
              local_54[0xe] = '\0';
              local_54[0xf] = '\0';
              local_54[0x10] = '\0';
              local_54[0x11] = '\0';
              sprintf(local_54 + 8,"%s%d",&DAT_002fddac,*puVar8);
              config_write_not2file(local_54 + 8,"");
              *puVar8 = 0xffffffff;
              iVar7 = ap_get_max_pair_list();
              FUN_000ead20(puVar4,iVar6,pcVar3,iVar7 * 3);
              config_write_not2file("pairlistindex",pcVar3);
              if (iVar6 == 1) {
                local_60 = 0xffffffff;
                iVar6 = read_pairlisttotal(&local_60);
                if (iVar6 == 0) {
                  iVar6 = ap_is_log_enable();
                  if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
                    __android_log_print(6,&DAT_002fd634,"not have pairlisttotal value");
                  }
                }
                else {
                  iVar6 = ap_is_log_enable();
                  if ((iVar6 != 0) && (iVar6 = get_log_level(), 1 < iVar6)) {
                    __android_log_print(4,&DAT_002fd634,"total is :%d",local_60);
                  }
                  config_write_int_not2file("pairlisttotal",0);
                }
              }
              else {
                config_write_int_not2file("pairlisttotal",iVar6 + -1);
              }
              config_flush();
              goto LAB_000eed3e;
            }
          }
          local_88 = local_88 + 1;
          puVar8 = puVar8 + 1;
        } while (local_88 != iVar6);
      }
    }
    iVar1 = 0;
LAB_000eed3e:
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
    CsrPmemFree(pcVar3);
    CsrPmemFree(puVar4);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
