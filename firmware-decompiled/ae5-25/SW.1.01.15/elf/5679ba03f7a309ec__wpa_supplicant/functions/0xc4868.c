// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strstr、FUN_0001f814、strtol、atoi、strchr，使用字符串 "neighbor="，并访问全局量 LAB_000c4898，根据条件分支处理。
// 名称：FUN_000c4868
// 地址：0xc4868
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c4868(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *local_2c;
  int iStack_28;

  pcVar7 = param_2;
  local_2c = param_2;
  iStack_28 = param_3;
  while( true ) {
    if ((param_1 == (char *)0x0) || (pcVar1 = strstr(param_1," neighbor="), pcVar1 == (char *)0x0))
    {
      return (int)pcVar7 - (int)param_2;
    }
    pcVar8 = pcVar7 + 0xf;
    if (param_2 + param_3 < pcVar8) break;
    *pcVar7 = '4';
    iVar2 = FUN_0001f814(pcVar1 + 10,pcVar7 + 2);
    if (iVar2 != 0) {
      pcVar7 = "Invalid BSSID";
      goto LAB_000c4898;
    }
    if (pcVar1[0x1b] != ',') {
      pcVar7 = "Missing BSSID Information";
      goto LAB_000c4898;
    }
    lVar3 = strtol(pcVar1 + 0x1c,&local_2c,0);
    pcVar7[8] = (char)lVar3;
    pcVar7[0xb] = (char)((uint)lVar3 >> 0x18);
    pcVar7[10] = (char)((uint)lVar3 >> 0x10);
    pcVar7[9] = (char)((uint)lVar3 >> 8);
    if (*local_2c != ',') {
      pcVar7 = "Missing Operating Class";
      goto LAB_000c4898;
    }
    pcVar1 = local_2c + 1;
    iVar2 = atoi(pcVar1);
    pcVar7[0xc] = (char)iVar2;
    pcVar1 = strchr(pcVar1,0x2c);
    if (pcVar1 == (char *)0x0) {
      pcVar7 = "Missing Channel Number";
      goto LAB_000c4898;
    }
    iVar2 = atoi(pcVar1 + 1);
    pcVar7[0xd] = (char)iVar2;
    param_1 = strchr(pcVar1 + 1,0x2c);
    if (param_1 == (char *)0x0) {
      pcVar7 = "Missing PHY Type";
      goto LAB_000c4898;
    }
    param_1 = param_1 + 1;
    iVar2 = atoi(param_1);
    pcVar7[0xe] = (char)iVar2;
    pcVar4 = strchr(param_1,0x2c);
    pcVar1 = pcVar8;
    if ((pcVar4 != (char *)0x0) &&
       ((pcVar5 = strchr(param_1,0x20), pcVar5 == (char *)0x0 || (pcVar4 < pcVar5)))) {
      pcVar4 = pcVar4 + 1;
      param_1 = strchr(pcVar4,0x20);
      if (param_1 == (char *)0x0) {
        uVar6 = strlen(pcVar4);
      }
      else {
        uVar6 = (int)param_1 - (int)pcVar4;
      }
      pcVar1 = pcVar8 + (uVar6 >> 1);
      if (param_2 + param_3 < pcVar1) {
        pcVar7 = "Not enough room for neighbor subelements";
        goto LAB_000c4898;
      }
      if (((int)(uVar6 << 0x1f) < 0) || (iVar2 = FUN_0001f8f2(pcVar4,pcVar8,uVar6 >> 1), iVar2 < 0))
      {
        pcVar7 = "Invalid neighbor subelement info";
        goto LAB_000c4898;
      }
    }
    pcVar7[1] = ((char)pcVar1 - (char)pcVar7) + -2;
    pcVar7 = pcVar1;
  }
  pcVar7 = "Not enough room for additional neighbor";
LAB_000c4898:
  FUN_000204c8(2,pcVar7);
  return -1;
}
