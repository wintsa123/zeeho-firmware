// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_000c923c
// 地址：0xc923c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c923c(char *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = strcmp(param_1,"sme-connect");
  if (iVar2 == 0) {
    bVar1 = true;
  }
  else {
    iVar2 = strcmp(param_1,"connect");
    bVar1 = iVar2 == 0;
  }
  return bVar1;
}
