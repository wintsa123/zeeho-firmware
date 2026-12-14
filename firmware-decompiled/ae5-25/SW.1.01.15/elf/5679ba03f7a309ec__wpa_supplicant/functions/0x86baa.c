// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 snprintf、free、strdup、FUN_00085be8，使用字符串 "%s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00086baa
// 地址：0x86baa
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00086baa(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;

  if (*(int *)(param_1 + 0xa74) != 0) {
    iVar3 = **(int **)(*(int *)(param_1 + 0xa74) + 0x28);
    uStack_1c = param_2;
    uStack_18 = param_3;
    uStack_14 = param_4;
    uVar1 = snprintf((char *)&uStack_1c,9,"%s",param_2,param_1);
    if (uVar1 < 9) {
      free(*(void **)(*(int *)(iVar3 + 8) + 0x2f4));
      iVar3 = *(int *)(iVar3 + 8);
      pcVar2 = strdup((char *)&uStack_1c);
      *(char **)(iVar3 + 0x2f4) = pcVar2;
      if (pcVar2 != (char *)0x0) {
        FUN_00085be8(param_1,param_3);
        return 0;
      }
    }
  }
  return 0xffffffff;
}
