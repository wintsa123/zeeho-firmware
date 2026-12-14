// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002f158，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002f338
// 地址：0x2f338
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002f338(int param_1,byte *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
                 )

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;

  uVar2 = (uint)*param_2;
  if (uVar2 != 0) {
    pbVar3 = param_2 + 1;
    bVar1 = param_2[1];
    while (bVar1 != 0) {
      uVar2 = uVar2 * 0x1f + (uint)bVar1;
      pbVar3 = pbVar3 + 1;
      bVar1 = *pbVar3;
    }
  }
  FUN_0002f158(param_1,param_2,*(uint *)(param_1 + 0x2c) & uVar2,strcmp,param_3,param_4,param_5);
  return;
}
