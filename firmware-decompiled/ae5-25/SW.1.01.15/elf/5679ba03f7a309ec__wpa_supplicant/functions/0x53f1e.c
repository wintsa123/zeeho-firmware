// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_00053f1e
// 地址：0x53f1e
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_00053f1e(int *param_1,char *param_2)

{
  char *pcVar1;
  int iVar2;

  free(*(void **)(*param_1 + 0x854));
  iVar2 = *param_1;
  if (param_2 == (char *)0x0) {
    *(undefined4 *)(iVar2 + 0x854) = 0;
    iVar2 = 0;
  }
  else {
    pcVar1 = strdup(param_2);
    *(char **)(iVar2 + 0x854) = pcVar1;
    iVar2 = -(uint)(pcVar1 == (char *)0x0);
  }
  return iVar2;
}
