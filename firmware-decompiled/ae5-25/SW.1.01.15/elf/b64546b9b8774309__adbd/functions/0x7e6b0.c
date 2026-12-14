// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007e848、FUN_0007e6f8、FUN_00076548，根据条件分支处理。
// 名称：FUN_0007e6b0
// 地址：0x7e6b0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_0007e6b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0007e848(0,param_2,param_3,param_4,param_5);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0007e6f8(param_1,iVar1,param_6,param_7);
    FUN_00076548(iVar1);
  }
  return uVar2;
}
