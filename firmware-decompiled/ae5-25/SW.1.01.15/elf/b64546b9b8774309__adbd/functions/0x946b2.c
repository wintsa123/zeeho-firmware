// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002e0aa、FUN_0002ddd4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000946b2
// 地址：0x946b2
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000946b2(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0002e0aa(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0xc));
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(*(int *)(param_1 + 0x14) + 0xc) != 0) {
      FUN_0002ddd4(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xc));
    }
    *(int *)(*(int *)(param_1 + 0x14) + 0xc) = iVar1;
    iVar1 = FUN_0002e0aa(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x10));
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      if (*(int *)(*(int *)(param_1 + 0x14) + 0x10) != 0) {
        FUN_0002ddd4(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x10));
      }
      *(int *)(*(int *)(param_1 + 0x14) + 0x10) = iVar1;
      iVar1 = FUN_0002e0aa(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x14));
      if (iVar1 == 0) {
        uVar2 = 0;
      }
      else {
        if (*(int *)(*(int *)(param_1 + 0x14) + 0x14) != 0) {
          FUN_0002ddd4(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14));
        }
        *(int *)(*(int *)(param_1 + 0x14) + 0x14) = iVar1;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}
