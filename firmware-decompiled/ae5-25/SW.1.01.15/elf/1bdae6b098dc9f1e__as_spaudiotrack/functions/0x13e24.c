// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00013e24
// 地址：0x13e24
// 组件：as_spaudiotrack
// 反编译器：Ghidra 12.2

void FUN_00013e24(int param_1)

{
  uint uVar1;

  uVar1 = (uint)*(ushort *)(param_1 + 0x6a);
  if (((uVar1 != 0x10) && (uVar1 != 0x20)) && (uVar1 != 8)) {
    uVar1 = 0;
  }
  *(uint *)(param_1 + 0x1c) = uVar1;
  *(uint *)(param_1 + 0x20) = (uint)*(ushort *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 100);
  return;
}
