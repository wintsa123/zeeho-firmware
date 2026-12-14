// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strchr、FUN_00196590、FUN_001a1a84，使用字符串 "Proxy-"，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_0019a78c
// 地址：0x19a78c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_0019a78c(int *param_1,int param_2,undefined4 param_3,char *param_4)

{
  code *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  undefined4 local_30;
  undefined1 auStack_2c [8];

  iVar4 = *param_1;
  if (param_2 == 0) {
    pcVar5 = (char *)param_1[0x5c];
    piVar8 = param_1 + 0xa7;
    pcVar6 = (char *)param_1[0x5d];
    piVar9 = (int *)(iVar4 + 0xc24);
    iVar2 = param_1[0xa7];
    iVar7 = iVar4 + 0xc6c;
  }
  else {
    piVar8 = param_1 + 0xa4;
    pcVar5 = (char *)param_1[0x3d];
    pcVar6 = (char *)param_1[0x3e];
    piVar9 = (int *)(iVar4 + 0xc48);
    iVar2 = param_1[0xa4];
    iVar7 = iVar4 + 0xc7c;
  }
  (*DAT_003624e0)(iVar2);
  *piVar8 = 0;
  if (pcVar5 == (char *)0x0) {
    pcVar5 = "";
  }
  if (pcVar6 == (char *)0x0) {
    iVar2 = *piVar9;
    pcVar6 = "";
  }
  else {
    iVar2 = *piVar9;
  }
  if (iVar2 == 0) {
    *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) & 0xfe;
    return 0;
  }
  if (((int)((uint)*(byte *)(iVar7 + 0xc) << 0x1d) < 0) &&
     (pcVar3 = strchr(param_4,0x3f), pcVar3 != (char *)0x0)) {
    iVar2 = FUN_00196590(&DAT_002cda18,(int)pcVar3 - (int)param_4,param_4);
  }
  else {
    iVar2 = (*DAT_003624e8)(param_4);
  }
  if (iVar2 == 0) {
    return 0x1b;
  }
  iVar4 = FUN_001a1a84(iVar4,pcVar5,pcVar6,param_3,iVar2,piVar9,&local_30,auStack_2c);
  (*DAT_003624e0)(iVar2);
  if (iVar4 == 0) {
    if (param_2 == 0) {
      pcVar6 = "";
    }
    else {
      pcVar6 = "Proxy-";
    }
    iVar2 = FUN_00196590("%sAuthorization: Digest %s\r\n",pcVar6,local_30);
    pcVar1 = DAT_003624e0;
    *piVar8 = iVar2;
    (*pcVar1)(local_30);
    if (*piVar8 == 0) {
      return 0x1b;
    }
    *(byte *)(iVar7 + 0xc) = *(byte *)(iVar7 + 0xc) | 1;
  }
  return iVar4;
}
