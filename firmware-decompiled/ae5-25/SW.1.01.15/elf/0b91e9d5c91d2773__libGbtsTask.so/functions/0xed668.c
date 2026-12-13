// 功能：删除 pairlist。
// 名称：delete_pairlist
// 地址：0xed668
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void delete_pairlist(int param_1)

{
  int iVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 local_70;
  char local_6c [8];
  undefined4 local_64;
  char acStack_60 [12];
  char local_54 [40];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pcVar3 = memset(pvVar2,0,iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 << 2);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = memset(pvVar2,0,iVar1 << 2);
  local_6c[0] = '\0';
  local_6c[1] = '\0';
  local_6c[2] = '\0';
  local_6c[3] = '\0';
  local_6c[4] = '\0';
  local_6c[5] = '\0';
  local_6c[6] = '\0';
  local_6c[7] = '\0';
  local_54[0] = '\0';
  local_54[1] = '\0';
  local_54[2] = '\0';
  local_54[3] = '\0';
  local_54[4] = '\0';
  local_54[5] = '\0';
  local_54[6] = '\0';
  local_54[7] = '\0';
  local_64._0_1_ = '0';
  local_64._1_1_ = '0';
  local_64._2_1_ = '0';
  local_64._3_1_ = '0';
  builtin_strncpy(acStack_60,"00000000",9);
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
  local_54[0x12] = '\0';
  local_54[0x13] = '\0';
  local_54[0x14] = '\0';
  local_54[0x15] = '\0';
  local_54[0x16] = '\0';
  local_54[0x17] = '\0';
  local_54[0x18] = '\0';
  local_54[0x19] = '\0';
  local_54[0x1a] = '\0';
  local_54[0x1b] = '\0';
  local_54[0x1c] = '\0';
  local_54[0x1d] = '\0';
  local_54[0x1e] = '\0';
  local_54[0x1f] = '\0';
  local_54[0x20] = '\0';
  local_54[0x21] = '\0';
  local_54[0x22] = '\0';
  local_54[0x23] = '\0';
  local_54[0x24] = '\0';
  local_54[0x25] = '\0';
  local_54[0x26] = '\0';
  local_54[0x27] = '\0';
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  iVar1 = ap_get_max_pair_list();
  config_read("pairlistindex",pcVar3,iVar1 * 3);
  uVar4 = ap_get_max_pair_list();
  if (pcVar3 == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if ((*pcVar3 != '\0') && (iVar1 = FUN_000eae18(pcVar3,pvVar2,uVar4), 0 < iVar1)) {
      if (param_1 < iVar1 && -1 < param_1) {
        *(undefined4 *)((int)pvVar2 + param_1 * 4) = 0xffffffff;
        iVar5 = ap_get_max_pair_list();
        FUN_000ead20(pvVar2,iVar1,pcVar3,iVar5 * 3);
        config_write_not2file("pairlistindex",pcVar3);
        snprintf(local_6c,8,"%s%d","addr",param_1);
        iVar5 = config_read(local_6c,local_54,0x14);
        if (iVar5 != 0) {
          iVar5 = config_read("lastaddr",local_54 + 0x14,0x14);
          if ((iVar5 != 0) && (iVar5 = strcmp(local_54,local_54 + 0x14), iVar5 == 0)) {
            config_write_not2file("lastaddr",&local_64);
          }
        }
        if (iVar1 == 1) {
          local_70 = 0xffffffff;
          iVar1 = read_pairlisttotal(&local_70);
          if (iVar1 == 0) {
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
              __android_log_print(6,&DAT_002fd634,"not have pairlisttotal value");
            }
          }
          else {
            iVar1 = ap_is_log_enable();
            if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
              __android_log_print(4,&DAT_002fd634,"total is :%d",local_70);
            }
            config_write_int_not2file("pairlisttotal",0);
          }
        }
        else {
          config_write_int_not2file("pairlisttotal",0);
        }
        config_flush();
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
        CsrPmemFree(pcVar3);
        CsrPmemFree(pvVar2);
        uVar4 = 1;
      }
      else {
        iVar5 = ap_is_log_enable();
        if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
          __android_log_print(6,&DAT_002fd634,"%s error index:%d total:%d","delete_pairlist",param_1
                              ,iVar1);
        }
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
        CsrPmemFree(pcVar3);
        CsrPmemFree(pvVar2);
        uVar4 = 0;
      }
      goto LAB_000ed760;
    }
  }
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 0 < iVar5)) {
    __android_log_print(6,&DAT_002fd634,"%s error  total %d","delete_pairlist",iVar1);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
  uVar4 = 1;
LAB_000ed760:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
