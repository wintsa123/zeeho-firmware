// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00086a38、FUN_000833c8，使用字符串 "expecting a branch after |"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00086ab0
// 地址：0x86ab0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_00086ab0(int param_1,int param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  *(undefined4 *)(param_1 + 0x14) = 0;
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  FUN_00086a38(param_1,0);
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  if (param_2 != 0) {
    *puVar3 = 2;
  }
  pcVar1 = *(char **)(param_1 + 4);
  if (*pcVar1 == '|') {
    do {
      if (*(int *)(param_1 + 8) != 0) break;
      *(char **)(param_1 + 4) = pcVar1 + 1;
      if (pcVar1[1] == '\0') {
        *(undefined4 *)(param_1 + 8) = 0x5aa;
        FUN_000833c8(param_1,"expecting a branch after |");
        return;
      }
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x18) = uVar2;
      FUN_00086a38(param_1,puVar3);
      pcVar1 = *(char **)(param_1 + 4);
    } while (*pcVar1 == '|');
    if (param_2 != 0) {
      return;
    }
    *(undefined4 **)(param_1 + 0x18) = puVar3;
  }
  *(undefined4 **)(param_1 + 0x14) = puVar3;
  return;
}
