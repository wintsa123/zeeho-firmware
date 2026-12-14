// 功能：实现 getmntent_r：处理相关业务逻辑；调用 fgets_unlocked、strchr、strspn、strsep、FUN_41e04974，使用字符串 "\t"，并访问全局量 LAB_41e04ab8，根据条件分支处理。
// 名称：getmntent_r
// 地址：0x41e04a60
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 * getmntent_r(FILE *param_1,undefined4 *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  size_t sVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  char *local_424;
  char acStack_420 [1024];

  do {
    pcVar1 = fgets_unlocked(param_3,param_4,param_1);
    if (pcVar1 == (char *)0x0) {
      return (undefined4 *)0x0;
    }
    pcVar1 = strchr(param_3,10);
    if (pcVar1 == (char *)0x0) {
      do {
        pcVar1 = fgets_unlocked(acStack_420,0x400,param_1);
        if (pcVar1 == (char *)0x0) break;
        pcVar1 = strchr(acStack_420,10);
      } while (pcVar1 == (char *)0x0);
    }
    else {
      if (param_3 != pcVar1) {
        do {
          pcVar5 = pcVar1 + -1;
          if (pcVar1[-1] != '\t' && pcVar1[-1] != ' ') goto LAB_41e04ab8;
          pcVar1 = pcVar5;
        } while (param_3 != pcVar5);
        pcVar1 = param_3;
      }
LAB_41e04ab8:
      *pcVar1 = '\0';
    }
    sVar2 = strspn(param_3," \t");
    local_424 = param_3 + sVar2;
    if (param_3[sVar2] != '#' && param_3[sVar2] != '\0') {
      pcVar1 = strsep(&local_424," \t");
      if (pcVar1 == (char *)0x0) {
        puVar3 = &DAT_41e45c00;
      }
      else {
        puVar3 = (undefined1 *)FUN_41e04974();
      }
      pcVar1 = local_424;
      *param_2 = puVar3;
      if (local_424 != (char *)0x0) {
        sVar2 = strspn(local_424," \t");
        local_424 = pcVar1 + sVar2;
      }
      pcVar1 = strsep(&local_424," \t");
      if (pcVar1 == (char *)0x0) {
        puVar3 = &DAT_41e45c00;
      }
      else {
        puVar3 = (undefined1 *)FUN_41e04974();
      }
      pcVar1 = local_424;
      param_2[1] = puVar3;
      if (local_424 != (char *)0x0) {
        sVar2 = strspn(local_424," \t");
        local_424 = pcVar1 + sVar2;
      }
      pcVar1 = strsep(&local_424," \t");
      if (pcVar1 == (char *)0x0) {
        puVar3 = &DAT_41e45c00;
      }
      else {
        puVar3 = (undefined1 *)FUN_41e04974();
      }
      pcVar1 = local_424;
      param_2[2] = puVar3;
      if (local_424 != (char *)0x0) {
        sVar2 = strspn(local_424," \t");
        local_424 = pcVar1 + sVar2;
      }
      pcVar1 = strsep(&local_424," \t");
      if (pcVar1 == (char *)0x0) {
        puVar3 = &DAT_41e45c00;
      }
      else {
        puVar3 = (undefined1 *)FUN_41e04974();
      }
      param_2[3] = puVar3;
      if ((local_424 == (char *)0x0) ||
         (iVar4 = __isoc99_sscanf(local_424," %d %d ",param_2 + 4,param_2 + 5), iVar4 == 0)) {
        param_2[4] = 0;
        param_2[5] = 0;
      }
      else if (iVar4 == 1) {
        param_2[5] = 0;
      }
      return param_2;
    }
  } while( true );
}
