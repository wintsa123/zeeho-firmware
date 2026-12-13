// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_0002fbe0
// 地址：0x2fbe0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_0002fbe0(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_0002fad8();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    FUN_000202dc(*(undefined4 *)(iVar1 + 0xfc));
    if (param_3 == (char *)0x0) {
      *(undefined4 *)(iVar1 + 0xfc) = 0;
      iVar1 = 0;
    }
    else {
      pcVar2 = strdup(param_3);
      *(char **)(iVar1 + 0xfc) = pcVar2;
      iVar1 = -(uint)(pcVar2 == (char *)0x0);
    }
  }
  return iVar1;
}
