// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42026a80、FUN_4202b2c4、FUN_4202b614、thunk_FUN_4202f2a0、FUN_4202d504，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_420274b4
// 地址：0x420274b4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420274b4(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_28 [16];

  if (0 < *(int *)(param_1 + 0x5c)) {
    iVar1 = 0;
    do {
      iVar2 = iVar1 * 4;
      if (*(int *)(*(int *)(param_1 + 100) + iVar1 * 4) != 0) {
        FUN_42026a80(param_1);
        FUN_4202b2c4(*(undefined4 *)(*(int *)(param_1 + 100) + iVar1 * 4));
        FUN_4202b614(*(undefined4 *)(*(int *)(param_1 + 100) + iVar1 * 4));
        *(undefined4 *)(*(int *)(param_1 + 100) + iVar1 * 4) = 0;
      }
      iVar1 = iVar1 + 1;
      thunk_FUN_4202f2a0(*(undefined4 *)(*(int *)(param_1 + 0x60) + iVar2),0);
      *(undefined4 *)(*(int *)(param_1 + 0x60) + iVar2) = 0xffffffff;
    } while (iVar1 < *(int *)(param_1 + 0x5c));
  }
  if (*(int *)(param_1 + 0x68) != 0) {
    FUN_4202d504(auStack_28);
    FUN_4202e5a4(auStack_28,0);
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  FUN_42030098();
  return;
}
