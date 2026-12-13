// 功能：LogService：读取 CfgStr。
// 名称：getCfgStr
// 地址：0x179fc
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* splog::LogService::getCfgStr(char*, char const*, char*, int, int*) */

undefined4 __thiscall
splog::LogService::getCfgStr
          (LogService *this,char *param_1,char *param_2,char *param_3,int param_4,int *param_5)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;

  pcVar1 = strstr(param_1,param_2);
  if (pcVar1 == (char *)0x0) {
    uVar3 = 0xffffffff;
    param_4 = 0;
  }
  else {
    sVar2 = strlen(param_2);
    pcVar1 = pcVar1 + sVar2;
    sVar2 = strcspn(pcVar1,"\n");
    if ((int)sVar2 < param_4) {
      memcpy(param_3,pcVar1,sVar2);
      param_4 = sVar2;
    }
    else {
      memcpy(param_3,pcVar1,param_4);
    }
    uVar3 = 0;
  }
  if (param_5 != (int *)0x0) {
    *param_5 = param_4;
  }
  return uVar3;
}
