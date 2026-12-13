// 功能：功能未能确认；可见对 config_find、strdup 的调用。
// 名称：config_set
// 地址：0x42185190
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

void config_set(undefined4 param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char *pcVar2;

  iVar1 = config_find();
  if ((iVar1 != 0) || (iVar1 = FUN_42185094(param_1,param_2), iVar1 != 0)) {
    if (*(void **)(iVar1 + 0x10) != (void *)0x0) {
      free(*(void **)(iVar1 + 0x10));
    }
    pcVar2 = strdup(param_3);
    *(char **)(iVar1 + 0x10) = pcVar2;
  }
  return;
}
