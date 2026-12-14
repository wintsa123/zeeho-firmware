// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00053e58，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00053f08
// 地址：0x53f08
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00053f08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;

  FUN_00053e58(param_1 + 0x474);
  if (*(int *)(param_1 + 0x18) != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      FUN_00053e58(*(int *)(*(int *)(param_1 + 0x1c) + iVar1) + 0x58,param_2,param_3,
                   *(int *)(param_1 + 0x1c),param_4);
    } while (uVar2 < *(uint *)(param_1 + 0x18));
  }
  if (*(int *)(param_1 + 0x46c) != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      FUN_00053e58(*(int *)(*(int *)(param_1 + 0x470) + iVar1) + 0x20,param_2,param_3,
                   *(int *)(param_1 + 0x470),param_4);
    } while (uVar2 < *(uint *)(param_1 + 0x46c));
  }
  if (*(int *)(param_1 + 0x450) != 0) {
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 4;
      uVar2 = uVar2 + 1;
      FUN_00053e58(*(int *)(*(int *)(param_1 + 0x454) + iVar1) + 0x14,param_2,param_3,
                   *(int *)(param_1 + 0x454),param_4);
    } while (uVar2 < *(uint *)(param_1 + 0x450));
  }
  return;
}
