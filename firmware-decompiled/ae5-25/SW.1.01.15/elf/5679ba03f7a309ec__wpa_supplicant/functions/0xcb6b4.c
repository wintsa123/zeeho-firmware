// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_000cb6b4
// 地址：0xcb6b4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000cb6b4(int *param_1,char *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  while ((iVar2 != 0 && (iVar1 = strcmp((char *)(iVar2 + 0x50),param_2), iVar1 != 0))) {
    iVar2 = *(int *)(iVar2 + 0x18);
  }
  return iVar2;
}
