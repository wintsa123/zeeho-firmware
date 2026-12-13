// 功能：功能未能确认；可见对 fgets、strlen 的调用。
// 名称：FUN_0003e97e
// 地址：0x3e97e
// 组件：adbd
// 反编译器：Ghidra 12.2

size_t FUN_0003e97e(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  size_t local_c;

  local_c = 0;
  *param_2 = '\0';
  pcVar1 = fgets(param_2,param_3,*(FILE **)(param_1 + 0x20));
  if ((pcVar1 != (char *)0x0) && (*param_2 != '\0')) {
    local_c = strlen(param_2);
  }
  return local_c;
}
