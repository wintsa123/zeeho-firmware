// 功能：发送 version_date。
// 名称：send_version_date
// 地址：0x11ee8
// 组件：libgocdfu.so
// 反编译器：Ghidra 12.2

void send_version_date(void)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  int param3;
  char local_c4 [12];
  undefined4 local_b8;
  undefined2 local_b4;
  char acStack_b0 [40];
  char local_88 [4];
  undefined4 auStack_84 [11];
  char acStack_58 [68];

  pcVar1 = local_88;
  pcVar4 = "Jan";
  do {
    pcVar5 = pcVar4 + 8;
    uVar6 = *(undefined4 *)(pcVar4 + 4);
    *(undefined4 *)pcVar1 = *(undefined4 *)pcVar4;
    *(undefined4 *)(pcVar1 + 4) = uVar6;
    pcVar1 = pcVar1 + 8;
    pcVar4 = pcVar5;
  } while (pcVar5 != "ThreadUpgradeTimeout");
  memset(acStack_b0,0,0x28);
  param3 = 0;
  local_c4[0] = '\0';
  local_c4[1] = '\0';
  local_c4[2] = '\0';
  local_c4[3] = '\0';
  local_b8 = 0;
  local_b4 = 0;
  local_c4[4] = '\0';
  local_c4[5] = '\0';
  local_c4[6] = '\0';
  local_c4[7] = '\0';
  local_c4[8] = '\0';
  local_c4[9] = '\0';
  local_c4[10] = '\0';
  local_c4[0xb] = '\0';
  strcpy(acStack_b0,"Jan  6 2024");
  pcVar1 = strtok(acStack_b0," ");
  sVar2 = strlen(pcVar1);
  memcpy(local_c4,pcVar1,sVar2);
  do {
    iVar3 = strncmp(local_c4,local_88 + param3 * 4,3);
    param3 = param3 + 1;
    if (iVar3 == 0) goto LAB_00011f60;
  } while (param3 != 0xc);
  param3 = 0;
LAB_00011f60:
  pcVar1 = local_c4 + 8;
  pcVar4 = strtok((char *)0x0," ");
  sVar2 = strlen(pcVar4);
  memcpy(pcVar1,pcVar4,sVar2);
  pcVar5 = strtok((char *)0x0," ");
  sVar2 = strlen(pcVar5);
  pcVar4 = local_c4 + 4;
  memcpy(&local_b8,pcVar5,sVar2);
  sVar2 = strlen(pcVar1);
  if (sVar2 == 1) {
    sprintf(pcVar4,"0%s",pcVar1);
  }
  else {
    memcpy(pcVar4,pcVar1,sVar2);
  }
  sprintf(acStack_58,"960DFU%s%02d%s",(char *)((int)&local_b8 + 2),param3,pcVar4);
  __log_print(&DAT_00012e46,"Goc 960dfu version : %s",acStack_58);
  return;
}
