// 功能：功能未能确认；检查条件 param_1 != 0。
// 名称：FUN_004b07d8
// 地址：0x4b07d8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined1 FUN_004b07d8(int param_1)

{
  undefined *puVar1;
  int iVar2;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x6b4) == 2) {
      puVar1 = &DAT_00685088;
    }
    else {
      puVar1 = (undefined *)0x684f8c;
    }
    if (*(int *)(param_1 + 0x6b4) == 2) {
      iVar2 = 0x67cf8c;
    }
    else {
      iVar2 = 0x674f8c;
    }
    if (puVar1[*(int *)(*(int *)(param_1 + 0x69c) * 0x80 + iVar2 + *(int *)(param_1 + 0x6a0) * 4) *
               0xc + 2] == 'B') {
      return 1;
    }
  }
  return 0;
}
