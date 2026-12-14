// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000378e0，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00020638
// 地址：0x20638
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_00020638(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 500:
  case 0x1f5:
  case 0x1fc:
  case 0x1fd:
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    iVar1 = *(int *)(param_1 + 0x28) * 2;
    *(int *)(param_1 + 100) = iVar1;
    *(int *)(param_1 + 0x68) = iVar1;
    *(int *)(param_1 + 0x4c) = iVar1;
    *(int *)(param_1 + 0x50) = iVar1 * *(int *)(param_1 + 0x2c);
    return;
  case 0x1f6:
    uVar4 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x4c) = uVar4;
    uVar5 = uVar4 >> 1;
    iVar1 = *(int *)(param_1 + 0x2c) * uVar4;
    *(uint *)(param_1 + 0x68) = uVar5;
    *(int *)(param_1 + 0x60) = iVar1;
    *(uint *)(param_1 + 100) = uVar5;
    uVar5 = *(int *)(param_1 + 0x2c) * uVar5 >> 1;
    iVar1 = iVar1 + uVar5;
    *(int *)(param_1 + 0x5c) = iVar1;
    *(uint *)(param_1 + 0x50) = uVar5 + iVar1;
    return;
  case 0x1f7:
    uVar4 = *(uint *)(param_1 + 0x28);
    *(uint *)(param_1 + 0x4c) = uVar4;
    uVar5 = uVar4 >> 1;
    iVar1 = *(int *)(param_1 + 0x2c) * uVar4;
    *(uint *)(param_1 + 0x68) = uVar5;
    *(uint *)(param_1 + 100) = uVar5;
    *(int *)(param_1 + 0x5c) = iVar1;
    uVar5 = *(int *)(param_1 + 0x2c) * uVar5 >> 1;
    iVar1 = iVar1 + uVar5;
    *(int *)(param_1 + 0x60) = iVar1;
    *(uint *)(param_1 + 0x50) = uVar5 + iVar1;
    return;
  case 0x1f8:
  case 0x1f9:
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 100) = iVar1;
    *(int *)(param_1 + 0x68) = iVar1;
    uVar5 = *(int *)(param_1 + 0x2c) * iVar1;
    *(int *)(param_1 + 0x4c) = iVar1;
    *(uint *)(param_1 + 0x5c) = uVar5;
    *(uint *)(param_1 + 0x60) = uVar5;
    *(uint *)(param_1 + 0x50) = uVar5 + (uVar5 >> 1);
    return;
  case 0x1fa:
  case 0x1fb:
    iVar1 = *(int *)(param_1 + 0x28);
    *(int *)(param_1 + 100) = iVar1;
    *(int *)(param_1 + 0x68) = iVar1;
    iVar2 = *(int *)(param_1 + 0x2c) * iVar1;
    *(int *)(param_1 + 0x4c) = iVar1;
    *(int *)(param_1 + 0x5c) = iVar2;
    *(int *)(param_1 + 0x60) = iVar2;
    *(int *)(param_1 + 0x50) = iVar2 * 2;
    return;
  default:
    iVar1 = FUN_000378e0(*(undefined4 *)(param_1 + 0x194),*(undefined1 *)(param_1 + 0x198));
    iVar2 = FUN_000378e0(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x18c));
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(uint *)(param_1 + 0x4c) = (uint)(iVar1 * iVar2) >> 3;
    iVar3 = FUN_000378e0(*(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 400));
    *(uint *)(param_1 + 0x50) = (uint)(iVar1 * iVar2 * iVar3) >> 3;
    return;
  }
}
