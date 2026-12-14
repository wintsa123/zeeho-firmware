// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00074788、snprintf、free、strdup、FUN_00085be8，使用字符串 "%08u"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086b3c
// 地址：0x86b3c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00086b3c(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 local_28;
  char acStack_24 [16];

  if (*(int *)(param_1 + 0xa74) != 0) {
    iVar3 = **(int **)(*(int *)(param_1 + 0xa74) + 0x28);
    iVar1 = FUN_00074788(&local_28);
    if (-1 < iVar1) {
      snprintf(acStack_24,9,"%08u",local_28);
      free(*(void **)(*(int *)(iVar3 + 8) + 0x2f4));
      iVar1 = *(int *)(iVar3 + 8);
      pcVar2 = strdup(acStack_24);
      *(char **)(iVar1 + 0x2f4) = pcVar2;
      if (pcVar2 != (char *)0x0) {
        FUN_00085be8(param_1,param_2);
        return *(undefined4 *)(*(int *)(iVar3 + 8) + 0x2f4);
      }
    }
  }
  return 0;
}
