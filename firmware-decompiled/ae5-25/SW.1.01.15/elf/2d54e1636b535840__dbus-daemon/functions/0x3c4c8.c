// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030a18，根据条件分支处理。
// 名称：FUN_0003c4c8
// 地址：0x3c4c8
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0003c4c8(undefined4 param_1,byte param_2,int param_3,undefined4 param_4)

{
  byte unaff_10000015;
  byte *pbVar1;
  byte bVar2;

  pbVar1 = (byte *)FUN_00030a18(param_1,2,1,param_4,param_4);
  bVar2 = *pbVar1 | unaff_10000015;
  if (param_3 == 0) {
    bVar2 = *pbVar1 & ~param_2;
  }
  *pbVar1 = bVar2;
  return;
}
