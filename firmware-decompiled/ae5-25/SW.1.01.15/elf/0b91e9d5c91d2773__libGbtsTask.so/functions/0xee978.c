// 功能：实现 is_paired_by_addr：检查条件或比较数据并返回判断结果；调用 ap_get_max_pair_list、CsrPmemAlloc、memset、ap_is_log_enable、get_log_level，使用字符串 "%s addr==NULL"，并访问全局量 DAT_002fd634，根据条件分支处理。
// 名称：is_paired_by_addr
// 地址：0xee978
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void is_paired_by_addr(int *param_1)

{
  char *pcVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 local_50;
  undefined1 local_4c;
  undefined2 local_4a;
  char local_48 [28];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar2 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(iVar2 * 3);
  iVar2 = ap_get_max_pair_list();
  pcVar4 = memset(pvVar3,0,iVar2 * 3);
  iVar2 = ap_get_max_pair_list();
  pvVar3 = (void *)CsrPmemAlloc(iVar2 << 2);
  iVar2 = ap_get_max_pair_list();
  pvVar3 = memset(pvVar3,0,iVar2 << 2);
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
  if (param_1 == (int *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s addr==NULL","is_paired_by_addr");
    }
  }
  else if ((char)param_1[1] == '\0' && (*(short *)((int)param_1 + 6) == 0 && *param_1 == 0)) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      __android_log_print(6,&DAT_002fd634,"%s addr zero","is_paired_by_addr");
    }
  }
  else {
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004787d0);
    iVar2 = ap_get_max_pair_list();
    config_read("pairlistindex",pcVar4,iVar2 * 3);
    uVar5 = ap_get_max_pair_list();
    if (((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) &&
       (iVar2 = FUN_000eae18(pcVar4,pvVar3,uVar5), 0 < iVar2)) {
      pcVar1 = local_48 + 8;
      puVar8 = (undefined4 *)((int)pvVar3 + -4);
      iVar7 = 0;
      do {
        puVar8 = puVar8 + 1;
        snprintf(local_48,8,"%s%d","addr",*puVar8);
        iVar9 = config_read(local_48,pcVar1,0x14);
        if (iVar9 == 0) {
          iVar9 = ap_is_log_enable();
          if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
            __android_log_print(6,&DAT_002fd634,&DAT_002fe094,pcVar4,*puVar8);
          }
LAB_000eead2:
          *puVar8 = 0xffffffff;
        }
        else {
          iVar9 = str_to_addr(&local_50,pcVar1);
          if (iVar9 == 0) {
            iVar9 = ap_is_log_enable();
            if ((iVar9 != 0) && (iVar9 = get_log_level(), 0 < iVar9)) {
              __android_log_print(6,&DAT_002fd634,"%s str_to_addr error %d %s","is_paired_by_addr",
                                  *puVar8,pcVar1);
            }
            goto LAB_000eead2;
          }
          iVar6 = CsrBtBdAddrEq(param_1,&local_50);
          if (iVar6 != 0) {
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
            iVar2 = ap_is_log_enable();
            if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
              __android_log_print(4,&DAT_002fd634,"addr:%s is paired",pcVar1);
            }
            CsrPmemFree(pcVar4);
            CsrPmemFree(pvVar3);
            goto LAB_000eea42;
          }
        }
        iVar7 = iVar7 + 1;
      } while (iVar7 != iVar2);
    }
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787d0);
  }
  iVar9 = 0;
  CsrPmemFree(pcVar4);
  CsrPmemFree(pvVar3);
LAB_000eea42:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar9);
  }
  return;
}
