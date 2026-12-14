// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00041928、FUN_0004169c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00041544
// 地址：0x41544
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_00041544(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 8) == 0) {
    uVar1 = FUN_00041928(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = FUN_0004169c(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}
