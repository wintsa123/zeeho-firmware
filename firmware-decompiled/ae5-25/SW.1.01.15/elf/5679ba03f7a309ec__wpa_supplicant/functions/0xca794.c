// 功能：功能未能确认；可见复制字符串并分配存储空间、查找字符串中的字符的操作。
// 名称：FUN_000ca794
// 地址：0xca794
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000ca794(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;

  *(undefined4 *)(param_1 + 0xd68) = 0;
  FUN_00083e80(*(undefined4 *)(param_1 + 0x1b8),0);
  pcVar1 = *(char **)(*(int *)(param_1 + 0xcc) + 0x1c0);
  uVar3 = 0;
  if (pcVar1 != (char *)0x0) {
    pcVar1 = strdup(pcVar1);
    if (pcVar1 == (char *)0x0) {
      uVar3 = 0xffffffff;
    }
    else {
      pcVar2 = strchr(pcVar1,0x3a);
      if (pcVar2 != (char *)0x0) {
        *pcVar2 = '\0';
      }
      FUN_000204c8(2,"EXT PW: Initialize backend \'%s\'",pcVar1);
      *(undefined4 *)(param_1 + 0xd68) = 1;
      free(pcVar1);
      FUN_00083e80(*(undefined4 *)(param_1 + 0x1b8),1);
      uVar3 = 0;
    }
  }
  return uVar3;
}
