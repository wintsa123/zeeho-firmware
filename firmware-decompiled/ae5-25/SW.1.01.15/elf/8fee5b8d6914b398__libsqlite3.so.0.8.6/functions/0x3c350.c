// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0、FUN_00034e24。
// 名称：FUN_0003c350
// 地址：0x3c350
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0003c350(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_8 = param_3;
  uStack_4 = param_4;
  FUN_0001cfe0(*param_1,param_1[0x1b]);
  uVar1 = FUN_00034e24(*param_1,param_2,&uStack_8);
  param_1[0x1b] = uVar1;
  return;
}
