// 功能：功能未能确认；可见对 mmioset、strcpy 的调用。
// 名称：sp_config_get_string
// 地址：0xc0419dcc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char * sp_config_get_string(char *param_1,void *param_2,int param_3)

{
  size_t sVar1;
  char *pcVar2;
  char *pcVar3;
  char acStack_7c [100];

  acStack_7c[0] = '\n';
  acStack_7c[1] = '\0';
  acStack_7c[2] = '\0';
  acStack_7c[3] = '\0';
  mmioset(acStack_7c + 4,0,0x60);
  pcVar2 = _DAT_c083640c;
  if ((_DAT_c083640c != (char *)0x0) && (*_DAT_c083640c != '\0')) {
    strcpy(acStack_7c + 1,param_1);
    sVar1 = strlen(acStack_7c);
    pcVar3 = acStack_7c + sVar1;
    pcVar3[0] = '=';
    pcVar3[1] = '\0';
    pcVar2 = strstr(pcVar2,acStack_7c);
    if ((pcVar2 != (char *)0x0) &&
       ((pcVar2 = strchr(pcVar2,0x3d), pcVar2 != (char *)0x0 &&
        (pcVar3 = strchr(pcVar2,10), pcVar3 != (char *)0x0)))) {
      pcVar3 = pcVar3 + (-1 - (int)pcVar2);
      if (param_3 <= (int)pcVar3) {
        pcVar3 = (char *)(param_3 + -1);
      }
      mmiocpy(param_2,pcVar2 + 1,(size_t)pcVar3);
      *(char *)((int)param_2 + (int)pcVar3) = '\0';
      return pcVar3;
    }
  }
  return (char *)0xffffffff;
}
