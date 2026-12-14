// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 puts、snprintf、strlen、FUN_00015138、memcmp，使用字符串 "bssid / frequency / signal level / flags / ss…"，并访问全局量 DAT_000321e8，根据条件分支处理。
// 名称：FUN_00012804
// 地址：0x12804
// 组件：wpa_cli
// 反编译器：Ghidra 12.2

undefined4 FUN_00012804(undefined4 param_1)

{
  size_t sVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int local_26c;
  char acStack_268 [64];
  char local_228 [516];

  iVar5 = -1;
  puts("bssid / frequency / signal level / flags / ssid");
  while( true ) {
    if (iVar5 == -1) {
      snprintf(acStack_268,0x40,"BSS FIRST MASK=0x%x",0x1887);
    }
    else {
      snprintf(acStack_268,0x40,"BSS NEXT-%d MASK=0x%x",iVar5,0x1887);
    }
    if (DAT_000321e8 == 0) {
      return 0;
    }
    pcVar2 = local_228;
    local_26c = 0x1ff;
    sVar1 = strlen(acStack_268);
    iVar5 = FUN_00015138(param_1,acStack_268,sVar1,pcVar2,&local_26c,&LAB_00011c6c_1);
    if (iVar5 == -2) break;
    if (iVar5 < 0) {
      pcVar2 = "\'%s\' command failed.\n";
      goto LAB_00012860;
    }
    pcVar4 = (char *)0x0;
    pcVar2[local_26c] = '\0';
    iVar5 = memcmp(pcVar2,&DAT_00019dc0,4);
    if (iVar5 == 0) {
      return 0;
    }
    iVar5 = -1;
    pcVar6 = (char *)0x0;
    pcVar9 = (char *)0x0;
    pcVar8 = (char *)0x0;
    pcVar7 = (char *)0x0;
    while (*pcVar2 != '\0') {
      iVar3 = FUN_0001692c(pcVar2,&DAT_00019ed8);
      if (iVar3 != 0) {
        iVar5 = atoi(pcVar2 + 3);
      }
      iVar3 = FUN_0001692c(pcVar2,"bssid=");
      if (iVar3 != 0) {
        pcVar7 = pcVar2 + 6;
      }
      iVar3 = FUN_0001692c(pcVar2,"freq=");
      if (iVar3 != 0) {
        pcVar8 = pcVar2 + 5;
      }
      iVar3 = FUN_0001692c(pcVar2,"level=");
      if (iVar3 != 0) {
        pcVar9 = pcVar2 + 6;
      }
      iVar3 = FUN_0001692c(pcVar2,"flags=");
      if (iVar3 != 0) {
        pcVar6 = pcVar2 + 6;
      }
      iVar3 = FUN_0001692c(pcVar2,"ssid=");
      if (iVar3 != 0) {
        pcVar4 = pcVar2 + 5;
      }
      do {
        pcVar10 = pcVar2;
        pcVar2 = pcVar10 + 1;
        if (*pcVar10 == '\0') break;
      } while (*pcVar10 != '\n');
      *pcVar10 = '\0';
    }
    if (iVar5 == -1) {
      return 0;
    }
    if (pcVar6 == (char *)0x0) {
      pcVar6 = "N/A";
    }
    if (pcVar4 == (char *)0x0) {
      pcVar4 = "N/A";
    }
    if (pcVar9 == (char *)0x0) {
      pcVar9 = "N/A";
    }
    if (pcVar8 == (char *)0x0) {
      pcVar8 = "N/A";
    }
    pcVar2 = "N/A";
    if (pcVar7 != (char *)0x0) {
      pcVar2 = pcVar7;
    }
    printf("%s\t%s\t%s\t%s\t%s\n",pcVar2,pcVar8,pcVar9,pcVar6,pcVar4);
    if (iVar5 < 0) {
      return 0;
    }
  }
  pcVar2 = "\'%s\' command timed out.\n";
LAB_00012860:
  printf(pcVar2,acStack_268);
  return 0;
}
