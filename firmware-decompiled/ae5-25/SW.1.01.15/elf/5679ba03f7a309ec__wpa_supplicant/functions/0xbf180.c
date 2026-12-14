// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000bf170、free、FUN_000204c8、message，使用字符串 "CTRL: Dropped %u pending message(s) for inter…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000bf180
// 地址：0xbf180
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000bf180(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *__ptr;
  int iVar3;
  undefined4 *puVar4;

  if ((param_1 != 0) && (*(int *)(param_1 + 0x44) != 0)) {
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x44) + 0x14);
    puVar2 = (undefined4 *)*puVar1;
    iVar3 = 0;
    puVar4 = (undefined4 *)*puVar2;
    while (puVar2 != puVar1) {
      if (puVar2[2] == param_2) {
        iVar3 = iVar3 + 1;
        __ptr = (void *)FUN_000bf170();
        free(__ptr);
      }
      puVar2 = puVar4;
      puVar4 = (undefined4 *)*puVar4;
    }
    if (iVar3 != 0) {
      FUN_000204c8(2,"CTRL: Dropped %u pending message(s) for interface that is being removed",iVar3
                   ,param_4);
      return;
    }
  }
  return;
}
