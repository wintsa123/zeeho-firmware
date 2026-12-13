// 功能：功能未能确认；可见对 mmioset、strcpy 的调用。
// 名称：sp_config_get_bool
// 地址：0xc0419e60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_config_get_bool(char *param_1,undefined1 *param_2)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  char acStack_74 [100];

  acStack_74[0] = '\n';
  acStack_74[1] = '\0';
  acStack_74[2] = '\0';
  acStack_74[3] = '\0';
  mmioset(acStack_74 + 4,0,0x60);
  pcVar3 = _DAT_c083640c;
  if ((_DAT_c083640c != (char *)0x0) && (*_DAT_c083640c != '\0')) {
    strcpy(acStack_74 + 1,param_1);
    sVar2 = strlen(acStack_74);
    pcVar1 = acStack_74 + sVar2;
    pcVar1[0] = '=';
    pcVar1[1] = '\0';
    pcVar3 = strstr(pcVar3,acStack_74);
    if ((pcVar3 != (char *)0x0) && (pcVar3 = strchr(pcVar3,0x3d), pcVar3 != (char *)0x0)) {
      if (pcVar3[1] == 'y') {
        *param_2 = 1;
        return 0;
      }
      if (pcVar3[1] == 'n') {
        *param_2 = 0;
        return 0;
      }
    }
  }
  return 0xffffffff;
}
