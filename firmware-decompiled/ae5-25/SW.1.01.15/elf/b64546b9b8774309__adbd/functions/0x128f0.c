// 功能：功能未能确认；可见复制字符串并分配存储空间的操作。
// 名称：FUN_000128f0
// 地址：0x128f0
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_000128f0(undefined4 *param_1,char *param_2)

{
  char *pcVar1;

  free((void *)*param_1);
  *param_1 = 0;
  if (*param_2 == '\0') {
    return;
  }
  pcVar1 = strdup(param_2);
  *param_1 = pcVar1;
  return;
}
