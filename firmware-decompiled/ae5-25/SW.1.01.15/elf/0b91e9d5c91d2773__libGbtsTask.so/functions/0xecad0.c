// 功能：更新 pairlist_name_by_addr。
// 名称：update_pairlist_name_by_addr
// 地址：0xecad0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void update_pairlist_name_by_addr(int *param_1,char *param_2)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int iVar9;
  int local_84;
  undefined4 local_58;
  undefined1 local_54;
  undefined2 local_52;
  char local_50 [36];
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
  local_58 = 0;
  local_54 = 0;
  local_52 = 0;
  if (param_1 == (int *)0x0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"%s addr==NULL","update_pairlist_name_by_addr");
    }
  }
  else if ((char)param_1[1] == '\0' && (*(short *)((int)param_1 + 6) == 0 && *param_1 == 0)) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"%s addr zero","update_pairlist_name_by_addr");
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
    iVar1 = ap_get_max_pair_list();
    config_read("pairlistindex",pcVar3,iVar1 * 3);
    uVar5 = ap_get_max_pair_list();
    if (((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) &&
       (iVar1 = FUN_000eae18(pcVar3,puVar4,uVar5), 0 < iVar1)) {
      pcVar8 = local_50 + 0x10;
      local_84 = 0;
      puVar7 = puVar4;
      do {
        snprintf(local_50,8,"%s%d","addr",*puVar7);
        iVar9 = config_read(local_50,pcVar8,0x14);
        if (iVar9 == 0) {
          iVar9 = ap_is_log_enable();
          if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
            __android_log_print(6,&DAT_002fd634,"pairlist error index:%s %d",pcVar3,*puVar7);
          }
LAB_000ecc2c:
          *puVar7 = 0xffffffff;
        }
        else {
          iVar9 = str_to_addr(&local_58,pcVar8);
          if (iVar9 == 0) {
            iVar9 = ap_is_log_enable();
            if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
              __android_log_print(6,&DAT_002fd634,"%s str_to_addr error %d %s",
                                  "update_pairlist_name_by_addr",*puVar7,pcVar8);
            }
            goto LAB_000ecc2c;
          }
          iVar6 = CsrBtBdAddrEq(param_1,&local_58);
          if (iVar6 != 0) {
            if (*param_2 == '\0') {
              iVar1 = ap_is_log_enable();
              if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
                __android_log_print(6,&DAT_002fd634,"update dev newname is 0x20");
              }
            }
            else {
              snprintf(local_50 + 8,8,"%s%d","name",*puVar7);
              config_write(local_50 + 8,param_2);
            }
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
            CsrPmemFree(pcVar3);
            CsrPmemFree(puVar4);
            goto LAB_000ecba0;
          }
        }
        local_84 = local_84 + 1;
        puVar7 = puVar7 + 1;
      } while (local_84 != iVar1);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
  }
  iVar9 = 0;
  CsrPmemFree(pcVar3);
  CsrPmemFree(puVar4);
LAB_000ecba0:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}
