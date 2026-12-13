// 功能：功能未能确认；可见对 strlen、direct_strcasecmp 的调用。
// 名称：dfb_config_parse_pixelformat
// 地址：0x7232c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

int dfb_config_parse_pixelformat(char *param_1)

{
  size_t sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;

  sVar1 = strlen(param_1);
  puVar5 = dfb_pixelformat_names;
  iVar6 = 0x211780;
  piVar3 = (int *)puVar5;
  iVar4 = iVar6;
  do {
    iVar2 = direct_strcasecmp(param_1,piVar3[1]);
    if (iVar2 == 0) {
      return iVar4;
    }
    piVar3 = piVar3 + 2;
    iVar4 = *piVar3;
  } while (iVar4 != 0);
  do {
    iVar4 = direct_strncasecmp(param_1,*(int *)((int)puVar5 + 4),sVar1);
    if (iVar4 == 0) {
      return iVar6;
    }
    puVar5 = (undefined1 *)((int)puVar5 + 8);
    iVar6 = *(int *)puVar5;
  } while (iVar6 != 0);
  return 0;
}
