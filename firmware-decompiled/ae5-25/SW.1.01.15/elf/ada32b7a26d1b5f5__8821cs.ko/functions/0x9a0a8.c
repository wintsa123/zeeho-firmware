// 功能：功能未能确认；检查 bVar1 与掩码 1 按位与的结果是否为零。
// 名称：hal_is_wireless_mode_support
// 地址：0x9a0a8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint hal_is_wireless_mode_support(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x4558);
  bVar1 = *(byte *)(iVar2 + 0x10416);
  if (param_2 == 1) {
    if ((bVar1 & 1) == 0) {
      return 0;
    }
    return *(byte *)(iVar2 + 0x10413) & 1;
  }
  if (param_2 == 2) {
    if ((bVar1 & 2) == 0) {
      return 0;
    }
    return *(byte *)(iVar2 + 0x10413) & 1;
  }
  if (param_2 == 4) {
    if ((bVar1 & 2) == 0) {
      return 0;
    }
    return (*(byte *)(iVar2 + 0x10413) & 3) >> 1;
  }
  if (param_2 == 8) {
    if ((bVar1 & 4) == 0) {
      return 0;
    }
    return *(byte *)(iVar2 + 0x10413) & 1;
  }
  if (param_2 == 0x10) {
    if ((bVar1 & 4) == 0) {
      return 0;
    }
    return (*(byte *)(iVar2 + 0x10413) & 3) >> 1;
  }
  if (param_2 != 0x40) {
    return 0;
  }
  if ((bVar1 & 8) == 0) {
    return 0;
  }
  return (*(byte *)(iVar2 + 0x10413) & 3) >> 1;
}
