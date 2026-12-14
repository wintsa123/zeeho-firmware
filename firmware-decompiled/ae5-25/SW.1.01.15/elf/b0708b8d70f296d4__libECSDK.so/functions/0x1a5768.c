// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00196590、strlen、FUN_001a22d0，使用字符串 "%s:%s"，并访问全局量 DAT_003624e0，根据条件分支处理。
// 名称：FUN_001a5768
// 地址：0x1a5768
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001a5768(undefined4 *param_1,int param_2)

{
  code *pcVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 local_20;
  int local_1c;

  local_20 = 0;
  local_1c = 0;
  uVar8 = *param_1;
  if (param_2 == 0) {
    uVar5 = param_1[0x5c];
    piVar9 = param_1 + 0xa7;
    uVar7 = param_1[0x5d];
  }
  else {
    uVar5 = param_1[0x3d];
    uVar7 = param_1[0x3e];
    piVar9 = param_1 + 0xa4;
  }
  __s = (char *)FUN_00196590("%s:%s",uVar5,uVar7);
  if (__s == (char *)0x0) {
    return 0x1b;
  }
  sVar2 = strlen(__s);
  iVar3 = FUN_001a22d0(uVar8,__s,sVar2,&local_1c,&local_20);
  if (iVar3 == 0) {
    if (local_1c == 0) {
      iVar3 = 9;
    }
    else {
      (*DAT_003624e0)(*piVar9);
      if (param_2 == 0) {
        pcVar6 = "";
      }
      else {
        pcVar6 = "Proxy-";
      }
      iVar4 = FUN_00196590("%sAuthorization: Basic %s\r\n",pcVar6,local_1c);
      pcVar1 = DAT_003624e0;
      *piVar9 = iVar4;
      (*pcVar1)(local_1c);
      if (*piVar9 == 0) {
        iVar3 = 0x1b;
      }
    }
  }
  (*DAT_003624e0)(__s);
  return iVar3;
}
