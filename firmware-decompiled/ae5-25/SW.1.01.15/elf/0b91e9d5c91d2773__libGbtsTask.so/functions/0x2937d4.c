// 功能：写入 searchlist。
// 名称：write_searchlist
// 地址：0x2937d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void write_searchlist(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *__s;
  char *__s_00;
  int iVar5;
  char *__s_01;
  char local_44 [8];
  char local_3c [16];
  int local_2c;

  iVar5 = 0;
  local_3c[0] = '\0';
  local_3c[1] = '\0';
  local_3c[2] = '\0';
  local_3c[3] = '\0';
  local_3c[4] = '\0';
  local_3c[5] = '\0';
  local_3c[6] = '\0';
  local_3c[7] = '\0';
  local_2c = __stack_chk_guard;
  local_3c[8] = '\0';
  local_3c[9] = '\0';
  local_3c[10] = '\0';
  local_3c[0xb] = '\0';
  local_3c[0xc] = 0;
  local_44[0] = '\0';
  local_44[1] = '\0';
  local_44[2] = '\0';
  local_44[3] = '\0';
  local_44[4] = 0;
  iVar1 = addr_to_str(local_3c,param_1);
  if (iVar1 == 0) {
    iVar5 = ap_is_log_enable();
    if ((iVar5 != 0) && (iVar5 = get_log_level(), 1 < iVar5)) {
      __android_log_print(4,&DAT_002fd634,"%s addr err","write_searchlist");
    }
  }
  else {
    pcVar4 = &DAT_0048341c;
    sprintf(local_44,"%d",param_2);
    pthread_mutex_lock((pthread_mutex_t *)&DAT_00483404);
    do {
      if (*pcVar4 == '\0') goto LAB_00293862;
      iVar2 = strcmp(pcVar4,local_3c);
      if (iVar2 == 0) {
        iVar2 = strcmp(&DAT_0048344f + iVar5 * 0x66,local_44);
        if (iVar2 == 0) {
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
        }
        else {
          sVar3 = strlen(local_44);
          if (0x31 < (int)sVar3) {
            sVar3 = 0x32;
          }
          memcpy(&DAT_0048344f + iVar5 * 0x66,local_44,sVar3);
          (&DAT_0048344f)[iVar5 * 0x66 + sVar3] = 0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
          FUN_0029316c();
        }
        goto LAB_00293814;
      }
      iVar5 = iVar5 + 1;
      pcVar4 = pcVar4 + 0x66;
    } while (iVar5 != 100);
    pcVar4 = &DAT_0048344f;
    __s_01 = &DAT_0048341c;
    do {
      __s_00 = __s_01 + 0x66;
      sVar3 = strlen(__s_01);
      __s = pcVar4 + 0x66;
      memset(__s_01,0,sVar3);
      sVar3 = strlen(pcVar4);
      memset(pcVar4,0,sVar3);
      sVar3 = strlen(__s_00);
      memcpy(__s_01,__s_00,sVar3);
      sVar3 = strlen(__s);
      memcpy(pcVar4,__s,sVar3);
      pcVar4 = __s;
      __s_01 = __s_00;
    } while (__s_00 != (char *)0x485b8e);
    pcVar4 = (char *)0x485bf4;
    sVar3 = strlen((char *)0x485b8e);
    memset((void *)0x485b8e,0,sVar3);
    sVar3 = strlen(&DAT_00485bc1);
    memset(&DAT_00485bc1,0,sVar3);
LAB_00293862:
    sVar3 = strlen(local_3c);
    if (0x31 < (int)sVar3) {
      sVar3 = 0x32;
    }
    memcpy(pcVar4,local_3c,sVar3);
    iVar5 = iVar5 * 0x66;
    (&DAT_00483404)[sVar3 + iVar5 + 0x18] = 0;
    sVar3 = strlen(local_44);
    if (0x31 < (int)sVar3) {
      sVar3 = 0x32;
    }
    memcpy(&DAT_0048344f + iVar5,local_44,sVar3);
    (&DAT_00483404)[sVar3 + iVar5 + 0x4b] = 0;
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_00483404);
    FUN_0029316c();
  }
LAB_00293814:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar1);
  }
  return;
}
