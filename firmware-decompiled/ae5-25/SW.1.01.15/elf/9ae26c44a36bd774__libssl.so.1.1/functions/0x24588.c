// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x8e8、0x8dc、0x8d8。
// 名称：FUN_00024588
// 地址：0x24588
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00024588(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x8e8);
  uVar1 = (undefined2)param_2;
  if (param_2 == *(ushort *)(iVar3 + 2) - 1) {
    uVar2 = *(undefined4 *)(param_1 + 0x8dc);
    *(undefined4 *)(iVar3 + 0x3c) = *(undefined4 *)(param_1 + 0x8d8);
    *(undefined4 *)(iVar3 + 0x40) = uVar2;
    iVar3 = *(int *)(param_1 + 0x8e8);
    uVar2 = *(undefined4 *)(iVar3 + 0x38);
    *(undefined4 *)(param_1 + 0x8d8) = *(undefined4 *)(iVar3 + 0x34);
    *(undefined4 *)(param_1 + 0x8dc) = uVar2;
    *(undefined2 *)(iVar3 + 2) = uVar1;
    return;
  }
  if (param_2 == *(ushort *)(iVar3 + 2) + 1) {
    uVar2 = *(undefined4 *)(param_1 + 0x8dc);
    *(undefined4 *)(iVar3 + 0x34) = *(undefined4 *)(param_1 + 0x8d8);
    *(undefined4 *)(iVar3 + 0x38) = uVar2;
    iVar3 = *(int *)(param_1 + 0x8e8);
    uVar2 = *(undefined4 *)(iVar3 + 0x40);
    *(undefined4 *)(param_1 + 0x8d8) = *(undefined4 *)(iVar3 + 0x3c);
    *(undefined4 *)(param_1 + 0x8dc) = uVar2;
    *(undefined2 *)(iVar3 + 2) = uVar1;
    return;
  }
  *(undefined2 *)(iVar3 + 2) = uVar1;
  return;
}
