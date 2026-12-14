// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305b0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00037c20
// 地址：0x37c20
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00037c20(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  ushort uVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  if (*(int *)(param_1 + 0x10) <= iVar3) {
    iVar1 = FUN_000305b0(*(undefined4 *)(param_1 + 4),(*(int *)(param_1 + 0x10) + 8) * 8);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 4) = iVar1;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 8;
  }
  *(int *)(param_1 + 0xc) = iVar3 + 1;
  if (param_4 != 0) {
    uVar2 = (ushort)param_3 & 1;
    *(undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 8) = param_2;
    if (param_3 << 0x1e < 0) {
      uVar2 = uVar2 | 4;
    }
    *(ushort *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 8 + 4) = uVar2;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  }
  return 1;
}
