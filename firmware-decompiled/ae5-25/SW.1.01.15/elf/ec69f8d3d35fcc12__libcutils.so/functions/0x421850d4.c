// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 config_find、FUN_42185094、FUN_42184dfe、free、strdup，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_421850d4
// 地址：0x421850d4
// 组件：libcutils.so
// 反编译器：Ghidra 12.2

undefined4 FUN_421850d4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  iVar1 = config_find(param_2,*(undefined4 *)(param_1 + 4));
  if (((iVar1 != 0) && (**(char **)(iVar1 + 0x10) == '\0')) ||
     (iVar1 = FUN_42185094(param_2,*(undefined4 *)(param_1 + 4)), iVar1 != 0)) {
    while (iVar2 = FUN_42184dfe(param_1,1), iVar2 == 2) {
      iVar2 = FUN_42184dfe(param_1,0);
      if (iVar2 != 1) {
        return 0xffffffff;
      }
      iVar1 = FUN_42185094(iVar1,*(undefined4 *)(param_1 + 4));
    }
    if (iVar2 == 3) {
      do {
        iVar2 = FUN_42184dfe(param_1,0);
        if (iVar2 != 1) {
          if (iVar2 == 4) {
            return 0;
          }
          return 0xffffffff;
        }
        iVar2 = FUN_421850d4(param_1,iVar1);
      } while (iVar2 == 0);
    }
    else if (iVar2 == 1) {
      if (*(void **)(iVar1 + 0x10) != (void *)0x0) {
        free(*(void **)(iVar1 + 0x10));
      }
      pcVar3 = strdup(*(char **)(param_1 + 4));
      *(char **)(iVar1 + 0x10) = pcVar3;
      return 0;
    }
  }
  return 0xffffffff;
}
