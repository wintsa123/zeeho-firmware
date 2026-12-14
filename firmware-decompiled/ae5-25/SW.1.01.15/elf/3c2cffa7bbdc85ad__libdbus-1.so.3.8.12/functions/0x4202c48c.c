// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42029ca0、FUN_4202d2c8、FUN_42029b98、FUN_4202d224，操作全局量 DAT_420494b8，根据条件分支处理。
// 名称：FUN_4202c48c
// 地址：0x4202c48c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202c48c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined8 uVar1;

  FUN_42029ca0(0);
  uVar1 = FUN_4202d2c8(DAT_420494b8,param_1);
  if ((int)uVar1 == 0) {
    FUN_42029b98(0,(int)((ulonglong)uVar1 >> 0x20),extraout_r2,param_4);
    return;
  }
  FUN_4202d224(DAT_420494b8);
  DAT_420494b8 = 0;
  FUN_42029b98(0,extraout_r1,extraout_r2_00,param_4);
  return;
}
