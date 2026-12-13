// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_00053faa
// 地址：0x53faa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00053faa(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  free(*(void **)(*param_1 + 0x860));
  iVar3 = *param_1;
  *(undefined4 *)(iVar3 + 0x860) = 0;
  iVar2 = 0;
  if (param_2 != (char *)0x0) {
    pcVar1 = strdup(param_2);
    *(char **)(iVar3 + 0x860) = pcVar1;
    iVar2 = -(uint)(pcVar1 == (char *)0x0);
  }
  return iVar2;
}
