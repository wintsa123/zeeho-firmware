// 功能：写入 pairlist。
// 名称：write_pairlist
// 地址：0xeba90
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_pairlist(int *param_1,char *param_2)

{
  int iVar1;
  void *pvVar2;
  char *param4;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 local_60;
  undefined1 local_5c;
  undefined2 local_5a;
  char local_58 [44];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  param4 = memset(pvVar2,0,iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 << 2);
  iVar1 = ap_get_max_pair_list();
  piVar3 = memset(pvVar2,0,iVar1 << 2);
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[8] = '\0';
  local_58[9] = '\0';
  local_58[10] = '\0';
  local_58[0xb] = '\0';
  local_58[0xc] = '\0';
  local_58[0xd] = '\0';
  local_58[0xe] = '\0';
  local_58[0xf] = '\0';
  local_60 = 0;
  local_5c = 0;
  local_5a = 0;
  if (param_1 == (int *)0x0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"%s addr==NULL","write_pairlist");
    }
    goto LAB_000ebb2e;
  }
  if ((char)param_1[1] == '\0' && (*(short *)((int)param_1 + 6) == 0 && *param_1 == 0)) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"%s addr zero","write_pairlist");
    }
    goto LAB_000ebb2e;
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  iVar1 = ap_get_max_pair_list();
  config_read("pairlistindex",param4,iVar1 * 3);
  uVar4 = ap_get_max_pair_list();
  if (param4 == (char *)0x0) {
    iVar5 = ap_is_log_enable();
    iVar1 = 0;
    if (iVar5 != 0) {
LAB_000ebf5e:
      iVar1 = 0;
      iVar5 = get_log_level();
      if (1 < iVar5) {
LAB_000ebf34:
        __android_log_print(4,&DAT_002fd634,"write pairlist old total:%d",iVar1);
        goto LAB_000ebbb4;
      }
    }
LAB_000ebf4e:
    iVar5 = ap_get_max_pair_list();
    if (iVar5 < iVar1) {
LAB_000ebc70:
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
        __android_log_print(6,&DAT_002fd634,"%s error total=%d","write_pairlist",iVar1);
      }
      iVar1 = ap_get_max_pair_list();
LAB_000ebc80:
      iVar5 = ap_get_max_pair_list();
      if (0 < iVar1 && iVar1 == iVar5) {
        piVar3[iVar1 + 0x3fffffff] = -1;
        iVar1 = iVar1 + -1;
      }
    }
    else {
      ap_get_max_pair_list();
    }
  }
  else {
    if (*param4 != '\0') {
      iVar1 = FUN_000eae18(param4,piVar3,uVar4);
      iVar5 = ap_is_log_enable();
      if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) goto LAB_000ebf34;
LAB_000ebbb4:
      if (iVar1 < 1) goto LAB_000ebf4e;
      iVar5 = 0;
      pcVar6 = local_58 + 0x18;
      piVar8 = piVar3;
      do {
        snprintf(local_58,8,"%s%d","addr",*piVar8);
        iVar9 = config_read(local_58,pcVar6,0x14);
        if (iVar9 == 0) {
          iVar9 = ap_is_log_enable();
          if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
            __android_log_print(6,&DAT_002fd634,"pairlist error index:%s %d",param4,*piVar8);
          }
LAB_000ebc14:
          *piVar8 = -1;
        }
        else {
          iVar9 = str_to_addr(&local_60,pcVar6);
          if (iVar9 == 0) {
            iVar9 = ap_is_log_enable();
            if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
              __android_log_print(6,&DAT_002fd634,"%s str_to_addr error %d %s","write_pairlist",
                                  *piVar8,pcVar6);
            }
            goto LAB_000ebc14;
          }
          iVar7 = CsrBtBdAddrEq(param_1,&local_60);
          if (iVar7 != 0) {
            if (*param_2 == '\0') {
              iVar5 = ap_is_log_enable();
              if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
                __android_log_print(6,&DAT_002fd634,"update dev name is 0x20");
              }
            }
            else {
              snprintf(local_58 + 8,8,"%s%d","name",*piVar8);
              config_write_not2file(local_58 + 8,param_2);
            }
            iVar7 = *piVar8;
            *piVar8 = -1;
            iVar5 = ap_get_max_pair_list();
            FUN_000ead20(piVar3,iVar1,param4,iVar5 * 3);
            iVar5 = ap_get_max_pair_list();
            pvVar2 = (void *)CsrPmemAlloc(iVar5 * 3);
            iVar5 = ap_get_max_pair_list();
            pcVar6 = memset(pvVar2,0,iVar5 * 3);
            iVar5 = ap_get_max_pair_list();
            snprintf(pcVar6,iVar5 * 3,"%d,%s",iVar7,param4);
            config_write_not2file("pairlistindex",pcVar6);
            config_write_int_not2file("pairlisttotal",iVar1);
            config_flush();
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
            CsrPmemFree(pcVar6);
            CsrPmemFree(param4);
            CsrPmemFree(piVar3);
            goto LAB_000ebb3e;
          }
        }
        iVar5 = iVar5 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar5 != iVar1);
      iVar5 = ap_get_max_pair_list();
      if (iVar5 < iVar1) goto LAB_000ebc70;
      goto LAB_000ebc80;
    }
    iVar1 = ap_is_log_enable();
    if (iVar1 != 0) goto LAB_000ebf5e;
    iVar1 = ap_get_max_pair_list();
    if (iVar1 < 0) {
      iVar1 = 0;
      goto LAB_000ebc70;
    }
    ap_get_max_pair_list();
    iVar1 = 0;
  }
  iVar9 = 0;
  iVar5 = ap_get_max_pair_list();
  if (0 < iVar5 * 2) {
    do {
      if (iVar1 < 1) {
LAB_000ebcd8:
        if (iVar9 < 0) goto LAB_000ebdf2;
        pcVar6 = local_58 + 8;
        snprintf(pcVar6,8,"%s%d","name",iVar9);
        snprintf(local_58,8,"%s%d","addr",iVar9);
        addr_to_str(local_58 + 0x18,param_1);
        config_write_not2file(local_58,local_58 + 0x18);
        if (param_2 == (char *)0x0) {
          config_write_not2file(pcVar6,"");
        }
        else {
          config_write_not2file(pcVar6,param_2);
        }
        local_58[0x10] = '\0';
        local_58[0x11] = '\0';
        local_58[0x12] = '\0';
        local_58[0x13] = '\0';
        local_58[0x14] = '\0';
        local_58[0x15] = '\0';
        local_58[0x16] = '\0';
        local_58[0x17] = '\0';
        snprintf(local_58 + 0x10,8,"%s%d",&DAT_002fddac,iVar9);
        config_write_not2file(local_58 + 0x10,"");
        iVar5 = ap_get_max_pair_list();
        FUN_000ead20(piVar3,iVar1,param4,iVar5 * 3);
        iVar5 = ap_get_max_pair_list();
        pvVar2 = (void *)CsrPmemAlloc(iVar5 * 3);
        iVar5 = ap_get_max_pair_list();
        pcVar6 = memset(pvVar2,0,iVar5 * 3);
        iVar5 = ap_get_max_pair_list();
        snprintf(pcVar6,iVar5 * 3,"%d,%s",iVar9,param4);
        config_write_not2file("pairlistindex",pcVar6);
        config_write_int_not2file("pairlisttotal",iVar1 + 1);
        config_flush();
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
        CsrPmemFree(pcVar6);
        CsrPmemFree(param4);
        CsrPmemFree(piVar3);
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
          __android_log_print(4,&DAT_002fd634,"write pairlist new total:%d over",iVar1);
        }
        iVar9 = 1;
        goto LAB_000ebb3e;
      }
      if (iVar9 != *piVar3) {
        iVar5 = 0;
        piVar8 = piVar3;
        do {
          iVar5 = iVar5 + 1;
          if (iVar5 == iVar1) goto LAB_000ebcd8;
          piVar8 = piVar8 + 1;
        } while (iVar9 != *piVar8);
      }
      iVar9 = iVar9 + 1;
      iVar5 = ap_get_max_pair_list();
    } while (iVar9 < iVar5 * 2);
  }
  iVar9 = -1;
LAB_000ebdf2:
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
    __android_log_print(6,&DAT_002fd634,"%s error index:%d %s","write_pairlist",iVar9,param4);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
LAB_000ebb2e:
  iVar9 = 0;
  CsrPmemFree(param4);
  CsrPmemFree(piVar3);
LAB_000ebb3e:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}
