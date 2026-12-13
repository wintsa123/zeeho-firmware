// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_00011648
// 地址：0x11648
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00011648(int *param_1,int param_2,char *param_3)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  if (*param_1 <= param_2 + -1) {
    return 0;
  }
  pcVar1 = (char *)0x0;
  if (param_3 != (char *)0x0) {
    pcVar1 = strdup(param_3);
  }
  iVar3 = (param_2 + -1) * 0xc;
  iVar2 = param_1[1] + iVar3;
  if (*(void **)(iVar2 + 8) != (void *)0x0) {
    free(*(void **)(iVar2 + 8));
    iVar2 = param_1[1] + iVar3;
  }
  *(char **)(iVar2 + 8) = pcVar1;
  return 1;
}
