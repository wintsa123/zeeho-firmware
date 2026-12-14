// 功能：实现 pairlist_sort：复制、移动或整理数据；调用 ap_get_max_pair_list、CsrPmemAlloc、memset、pthread_mutex_lock、config_read，使用字符串 "pairlistindex"，并访问全局量 DAT_004787d0，根据条件分支处理。
// 名称：pairlist_sort
// 地址：0xeb71c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pairlist_sort(void)

{
  int iVar1;
  void *pvVar2;
  char *__s;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  void *__s_00;
  char *__s_01;
  size_t sVar7;
  int *piVar9;
  int *piVar8;
  int local_70;
  undefined4 local_50;
  undefined1 local_4c;
  undefined2 local_4a;
  char local_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  __s = memset(pvVar2,0,iVar1 * 3);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 << 2);
  iVar1 = ap_get_max_pair_list();
  piVar3 = memset(pvVar2,0,iVar1 << 2);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = (void *)CsrPmemAlloc(iVar1 << 2);
  iVar1 = ap_get_max_pair_list();
  pvVar2 = memset(pvVar2,0,iVar1 << 2);
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_50 = 0;
  local_4c = 0;
  local_4a = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
  iVar1 = ap_get_max_pair_list();
  config_read("pairlistindex",__s,iVar1 * 3);
  uVar4 = ap_get_max_pair_list();
  if (__s == (char *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (*__s != '\0') {
      iVar1 = FUN_000eae18(__s,piVar3,uVar4);
    }
  }
  iVar5 = ap_is_log_enable();
  if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
    __android_log_print(4,&DAT_002fd634,"pairlist_sort total:%d",iVar1);
  }
  if (iVar1 < 1) {
    local_70 = 0;
  }
  else {
    iVar5 = 0;
    piVar8 = piVar3 + -1;
    local_70 = 0;
    do {
      while( true ) {
        piVar8 = piVar8 + 1;
        snprintf(local_48,8,"%s%d","addr",*piVar8);
        iVar6 = config_read(local_48,&local_40,0x14);
        if (iVar6 != 0) break;
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,"pairlist_sort error index:%s %d",__s,*piVar8);
        }
LAB_000eb82e:
        *piVar8 = -1;
LAB_000eb834:
        iVar5 = iVar5 + 1;
        if (iVar5 == iVar1) goto LAB_000eb8a4;
      }
      iVar6 = str_to_addr(&local_50,&local_40);
      if (iVar6 == 0) {
        iVar6 = ap_is_log_enable();
        if ((iVar6 != 0) && (iVar6 = get_log_level(), 0 < iVar6)) {
          __android_log_print(6,&DAT_002fd634,"%s str_to_addr error %d %s","pairlist_sort",*piVar8,
                              &local_40);
        }
        goto LAB_000eb82e;
      }
      iVar6 = has_connected_by_addr(&local_50);
      if (iVar6 == 0) goto LAB_000eb834;
      iVar5 = iVar5 + 1;
      *(int *)((int)pvVar2 + local_70 * 4) = *piVar8;
      local_70 = local_70 + 1;
      *piVar8 = -1;
    } while (iVar5 != iVar1);
LAB_000eb8a4:
    piVar8 = piVar3;
    do {
      piVar9 = piVar8 + 1;
      if (*piVar8 != -1) {
        *(int *)((int)pvVar2 + local_70 * 4) = *piVar8;
        local_70 = local_70 + 1;
      }
      piVar8 = piVar9;
    } while (piVar9 != piVar3 + iVar1);
  }
  iVar5 = ap_get_max_pair_list();
  __s_00 = (void *)CsrPmemAlloc(iVar5 * 3);
  iVar5 = ap_get_max_pair_list();
  __s_01 = memset(__s_00,0,iVar5 * 3);
  iVar5 = ap_get_max_pair_list();
  FUN_000ead20(pvVar2,local_70,__s_01,iVar5 * 3);
  sVar7 = strlen(__s);
  print_hex("old index buffer:",__s,sVar7);
  sVar7 = strlen(__s_01);
  print_hex("new index buffer:",__s_01,sVar7);
  iVar5 = strcmp(__s_01,__s);
  if (iVar5 == 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"same sort,exit");
    }
    CsrPmemFree(__s_01);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
    CsrPmemFree(__s);
    CsrPmemFree(piVar3);
    CsrPmemFree(pvVar2);
    uVar4 = 0;
  }
  else {
    if (local_70 != iVar1) {
      config_write_int_not2file("pairlisttotal",local_70);
    }
    config_write_not2file("pairlistindex",__s_01);
    config_flush();
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
    CsrPmemFree(__s_01);
    CsrPmemFree(pvVar2);
    CsrPmemFree(__s);
    CsrPmemFree(piVar3);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"write pairlist new total:%d over",local_70);
    }
    uVar4 = 1;
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
