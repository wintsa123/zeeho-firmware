// 功能：功能未能确认；函数体调用了 FUN_0002c2a0、FUN_0004e862。
// 名称：FUN_0004ef26
// 地址：0x4ef26
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ef26(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0002c2a0(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0x16) {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0x14) != 0) {
      FUN_0004e862(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14));
    }
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14) = param_2;
  }
  else {
    if (iVar1 != 0x19) {
      FUN_00020326(0x21,0x6d,0x70,"pk7_lib.c",0x97);
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x14) + 8) != 0) {
      FUN_0004e862(*(undefined4 *)(*(int *)(param_1 + 0x14) + 8));
    }
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 8) = param_2;
  }
  return 1;
}
