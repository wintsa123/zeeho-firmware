// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_0005fb88
// 地址：0x5fb88
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_0005fb88(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;

  iVar1 = FUN_0005fa80();
  if (iVar1 == 0) {
    iVar1 = -1;
  }
  else {
    FUN_00033614(*(undefined4 *)(iVar1 + 0xfc));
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
