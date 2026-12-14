// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a46ec、FUN_000a4858，根据条件分支处理。
// 名称：FUN_00032054
// 地址：0x32054
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00032054(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 < 0) {
    iVar2 = FUN_000a46ec(-param_1);
    FUN_000a4858(-iVar2,*param_3,param_3);
    return;
  }
  uVar1 = FUN_000a46ec();
  FUN_000a4858(uVar1,*param_3,param_3);
  return;
}
