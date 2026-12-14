// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00016f94、FUN_00016dbc、FUN_00016994、FUN_00016c6c、free，使用字符串 "Thread exit while a transaction is still acti…"，并访问全局量 DAT_000301c0，根据条件分支处理。
// 名称：FUN_00015548
// 地址：0x15548
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

int FUN_00015548(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0xdc) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00016f94("Thread exit while a transaction is still active.");
  }
  FUN_00016dbc(&DAT_000301c0);
  if (DAT_00030184 != 0) {
    iVar3 = DAT_00030184;
    if (param_1 == DAT_00030184) {
      puVar1 = &DAT_00030184;
    }
    else {
      do {
        iVar2 = iVar3;
        iVar3 = *(int *)(iVar2 + 0x140);
        if (iVar3 == 0) goto LAB_00015578;
      } while (iVar3 != param_1);
      puVar1 = (undefined4 *)(iVar2 + 0x140);
    }
    *puVar1 = *(undefined4 *)(iVar3 + 0x140);
  }
LAB_00015578:
  DAT_000301d0 = DAT_000301d0 + -1;
  FUN_00016994(param_1);
  FUN_00016c6c(&DAT_000301c0);
  if (*(int *)(param_1 + 0x100) != 0) {
    free(*(void **)(param_1 + 0x108));
  }
  if (*(int *)(param_1 + 0xc0) != 0) {
    free(*(void **)(param_1 + 200));
  }
  puVar1 = *(undefined4 **)(param_1 + 0xbc);
  if ((puVar1 != (undefined4 *)0x0) &&
     (*(undefined4 *)(param_1 + 0xbc) = 0, puVar1 != &DAT_00030144)) {
    FUN_000154d4();
  }
  if (*(int *)(param_1 + 0xb0) != 0) {
    free(*(void **)(param_1 + 0xb8));
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    free(*(void **)(param_1 + 0xac));
  }
  if (*(int *)(param_1 + 0x98) == 0) {
    return param_1;
  }
  free(*(void **)(param_1 + 0xa0));
  return param_1;
}
