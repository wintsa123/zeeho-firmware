// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00027b10，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00027b28
// 地址：0x27b28
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00027b28(undefined4 *param_1,undefined4 *param_2,ushort param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if ((*(ushort *)(param_1 + 2) & 0x2460) != 0) {
    FUN_00027b10();
    return;
  }
  uVar3 = param_2[1];
  uVar2 = param_2[3];
  uVar1 = param_2[2];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[4] = param_2[4];
  if (-1 < (int)((uint)*(ushort *)(param_2 + 2) << 0x14)) {
    *(ushort *)(param_1 + 2) = *(ushort *)(param_1 + 2) & 0xe3ff | param_3;
  }
  return;
}
