// 功能：实现 gcoOS_LoadLibrary：查询、读取或获取所需数据；调用 strlen、strcmp、gcoOS_Allocate、strcpy、builtin_strncpy，使用字符串 ".so"，并访问全局量 LAB_0003642a，根据条件分支处理。
// 名称：gcoOS_LoadLibrary
// 地址：0x363e8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int gcoOS_LoadLibrary(undefined4 param_1,char *param_2,int *param_3)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char *local_24 [2];

  *param_3 = 0;
  local_24[0] = (char *)0x0;
  if (param_2 == (char *)0x0) {
    return 0;
  }
  sVar2 = strlen(param_2);
  iVar3 = strcmp(param_2 + (sVar2 - 3),".so");
  iVar4 = 0;
  if (iVar3 != 0) {
    iVar4 = gcoOS_Allocate(0,sVar2 + 4,local_24);
    if (iVar4 < 0) goto LAB_0003642a;
    strcpy(local_24[0],param_2);
    pcVar1 = local_24[0];
    sVar2 = strlen(local_24[0]);
    builtin_strncpy(pcVar1 + sVar2,".so",4);
    param_2 = local_24[0];
  }
  iVar3 = dlopen(param_2,2);
  *param_3 = iVar3;
  if (iVar3 == 0) {
    iVar4 = -0x13;
  }
LAB_0003642a:
  if (local_24[0] != (char *)0x0) {
    gcoOS_Free(0);
  }
  return iVar4;
}
