// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005edd8，根据条件分支处理，返回处理结果。
// 名称：FUN_0005d250
// 地址：0x5d250
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0005d250(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1[6] != 0) {
    return 0;
  }
  if (param_1[4] == 0) {
    uVar1 = 0x53;
  }
  else {
    uVar1 = 0x3f;
  }
  uVar1 = FUN_0005edd8(*param_1,param_1[7],uVar1);
  return uVar1;
}
