// 功能：从平台配置区按键查找文本并调用 simple_strtol 转换整数。
// 名称：sp_config_get_int
// 地址：0xc0419ce8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_config_get_int(char *param_1,int *param_2)

{
  char *pcVar1;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  char cVar5;
  bool bVar6;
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
    if (pcVar3 == (char *)0x0) {
      *param_2 = -1;
      return 0xffffffff;
    }
    pcVar3 = strchr(pcVar3,0x3d);
    if (pcVar3 != (char *)0x0) {
      cVar5 = pcVar3[1];
      bVar6 = cVar5 != '-';
      if (bVar6) {
        pcVar3 = pcVar3 + 1;
      }
      else {
        cVar5 = pcVar3[2];
        pcVar3 = pcVar3 + 2;
      }
      if (cVar5 == '0') {
        cVar5 = pcVar3[1];
        pcVar1 = pcVar3;
        if (cVar5 == 'x') {
          if (pcVar3[2] != '0') {
            pcVar3 = pcVar3 + 2;
            goto LAB_c0419d62;
          }
          cVar5 = pcVar3[3];
          pcVar1 = pcVar3 + 2;
        }
        pcVar3 = pcVar1;
        if (cVar5 == 'o') {
          pcVar3 = pcVar1 + 2;
          if (pcVar1[2] != '0') {
            goto LAB_c0419d62;
          }
          cVar5 = pcVar1[3];
        }
        if (cVar5 == 'b') {
          pcVar3 = pcVar3 + 2;
        }
      }
LAB_c0419d62:
      iVar4 = simple_strtol(pcVar3,0);
      if (!bVar6) {
        iVar4 = -iVar4;
      }
      *param_2 = iVar4;
      return 0;
    }
  }
  return 0xffffffff;
}
