// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001af000，根据条件分支处理，返回处理结果。
// 名称：FUN_001af070
// 地址：0x1af070
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

uint FUN_001af070(int param_1,int param_2)

{
  uint uVar1;

  if (param_1 != 0 && param_2 != 0) {
    uVar1 = FUN_001af000();
    return uVar1;
  }
  uVar1 = (uint)(param_2 == 0);
  if (param_1 != 0) {
    uVar1 = 0;
  }
  return uVar1;
}
