// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e700，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f01c
// 地址：0x1f01c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

int FUN_0001f01c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 < 1) {
    return 5000;
  }
  if (100 < param_1) {
    return 0;
  }
  if (param_1 < 0x32) {
    iVar1 = FUN_0004e700(5000,param_1,param_3,param_4,param_4);
    return iVar1;
  }
  return (100 - param_1) * 2;
}
