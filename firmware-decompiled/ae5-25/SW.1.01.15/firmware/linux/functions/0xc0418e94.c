// 功能：查找 cbdma_device。
// 名称：find_cbdma_device
// 地址：0xc0418e94
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 find_cbdma_device(int param_1,undefined4 *param_2)

{
  int iVar1;
  char acStack_110 [256];

  if (*(int *)(param_1 + -0xc) < 0) {
    strcpy(acStack_110,*(char **)(param_1 + -0x10));
  }
  else {
    sprintf(acStack_110,"%s.%d",*(char **)(param_1 + -0x10),*(int *)(param_1 + -0xc));
  }
  iVar1 = strcmp(acStack_110,(char *)*param_2);
  if (iVar1 == 0) {
    param_2[1] = param_1;
  }
  return 0;
}
