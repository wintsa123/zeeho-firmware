// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_00011e54，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00015780
// 地址：0x15780
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00015780(int param_1,undefined4 *param_2)

{
  undefined4 *__ptr;
  uint uVar1;
  undefined4 *puVar2;

  while (puVar2 = (undefined4 *)*param_2, puVar2 != (undefined4 *)0x0) {
    *param_2 = *puVar2;
    __ptr = (undefined4 *)puVar2[9];
    if ((__ptr != (undefined4 *)0x0) && (__ptr != puVar2 + 0x1c)) {
      free(__ptr);
      puVar2[9] = 0;
    }
    if ((void *)puVar2[8] != (void *)0x0) {
      free((void *)puVar2[8]);
      puVar2[8] = 0;
    }
    if (puVar2[7] == 0) {
      *(uint *)(param_1 + 0x2d8) = *(int *)(param_1 + 0x2d8) - (uint)*(ushort *)(puVar2 + 4);
      uVar1 = (uint)(ushort)(*(short *)((int)puVar2 + 6) - 0x2b);
      if ((uVar1 < 8) && ((~(0xb9U >> (uVar1 & 0xff)) & 1) == 0)) {
        FUN_00011e54(param_1,1,0,*(undefined2 *)(puVar2 + 4));
      }
    }
    *puVar2 = *(undefined4 *)(param_1 + 0x2e4);
    *(undefined4 **)(param_1 + 0x2e4) = puVar2;
    *(int *)(param_1 + 0x2d4) = *(int *)(param_1 + 0x2d4) + -1;
  }
  return;
}
