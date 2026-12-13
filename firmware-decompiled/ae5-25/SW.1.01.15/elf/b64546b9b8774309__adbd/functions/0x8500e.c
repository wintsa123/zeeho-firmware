// 功能：功能未能确认；可见对 getenv、strcmp 的调用。
// 名称：FUN_0008500e
// 地址：0x8500e
// 组件：adbd
// 反编译器：Ghidra 12.2

char * FUN_0008500e(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;
  char *local_1c;
  char *local_18;
  char *local_10;
  int local_c;

  if (param_3 == (char *)0x0) {
    pcVar2 = (char *)0x0;
  }
  else if (param_1 == 0) {
    pcVar2 = getenv(param_3);
  }
  else {
    if (param_2 != (char *)0x0) {
      local_1c = param_2;
      local_18 = param_3;
      local_c = FUN_000404fc(*(undefined4 *)(param_1 + 8),&local_1c);
      if (local_c != 0) {
        return *(char **)(local_c + 8);
      }
      iVar1 = strcmp(param_2,"ENV");
      if ((iVar1 == 0) && (local_10 = getenv(param_3), local_10 != (char *)0x0)) {
        return local_10;
      }
    }
    local_1c = "default";
    local_18 = param_3;
    iVar1 = FUN_000404fc(*(undefined4 *)(param_1 + 8),&local_1c);
    if (iVar1 == 0) {
      pcVar2 = (char *)0x0;
    }
    else {
      pcVar2 = *(char **)(iVar1 + 8);
    }
  }
  return pcVar2;
}
