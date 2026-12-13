// 功能：功能未能确认；根据 param_2 分派处理分支。
// 名称：rtw_mi_check_status
// 地址：0x3cc6c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint rtw_mi_check_status(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  switch(param_2) {
  case 0:
    break;
  case 1:
    if (*(char *)(iVar1 + 0x10a) != '\0') {
      return param_2;
    }
    if (*(char *)(iVar1 + 0x10e) == '\0') {
      return (uint)(*(char *)(iVar1 + 0x110) != '\0');
    }
    return param_2;
  case 2:
    return (uint)(*(char *)(iVar1 + 0x113) != '\0');
  case 3:
    return (uint)(*(char *)(iVar1 + 0x10c) != '\0');
  case 4:
    return (uint)(*(char *)(iVar1 + 0x10e) != '\0');
  case 5:
    return (uint)(*(char *)(iVar1 + 0x10f) != '\0');
  case 6:
    return (uint)(*(char *)(iVar1 + 0x110) != '\0');
  default:
    return 0;
  case 9:
    if ((*(char *)(iVar1 + 0x109) == '\0') || (*(char *)(iVar1 + 0x10a) != '\0')) {
      return 0;
    }
    return (uint)(*(char *)(iVar1 + 0x10b) == '\0');
  case 10:
    return (uint)(*(char *)(iVar1 + 0x10a) != '\0');
  case 0xb:
    return (uint)(*(char *)(iVar1 + 0x10b) != '\0');
  }
  if (*(char *)(iVar1 + 0x10a) != '\0') {
    return 1;
  }
  if (*(char *)(iVar1 + 0x10c) == '\0') {
    return (uint)(*(char *)(iVar1 + 0x10f) != '\0');
  }
  return 1;
}
