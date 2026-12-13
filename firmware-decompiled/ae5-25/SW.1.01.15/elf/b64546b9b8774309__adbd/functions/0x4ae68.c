// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：FUN_0004ae68
// 地址：0x4ae68
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0004ae68(char *param_1)

{
  int iVar1;
  int local_c;

  local_c = 0;
  while( true ) {
    iVar1 = FUN_0004adec();
    if (iVar1 <= local_c) {
      return -1;
    }
    iVar1 = FUN_0004ae1a(local_c);
    iVar1 = strcmp(*(char **)(iVar1 + 0x14),param_1);
    if (iVar1 == 0) break;
    local_c = local_c + 1;
  }
  return local_c;
}
