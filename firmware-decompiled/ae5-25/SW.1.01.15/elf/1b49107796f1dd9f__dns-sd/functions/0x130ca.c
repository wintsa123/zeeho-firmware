// 功能：功能未能确认；可见向有长度限制的缓冲区写入格式化文本的操作。
// 名称：FUN_000130ca
// 地址：0x130ca
// 组件：dns-sd
// 反编译器：Ghidra 12.2

int FUN_000130ca(char *param_1,int param_2,int *param_3)

{
  int iVar1;
  char *local_14;

  local_14 = param_1;
  while (*(char *)*param_3 != '\0') {
    iVar1 = snprintf(local_14,(size_t)(param_1 + (param_2 - (int)local_14)),"%.*s.",
                     (uint)*(byte *)*param_3,(char *)(*param_3 + 1));
    local_14 = local_14 + iVar1;
    *param_3 = *(byte *)*param_3 + 1 + *param_3;
  }
  *param_3 = *param_3 + 1;
  return (int)local_14 - (int)param_1;
}
