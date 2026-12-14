// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00089c7c、FUN_0008926e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000952dc
// 地址：0x952dc
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4
FUN_000952dc(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if ((param_3[1] == 1) && ((*(uint *)(param_1 + 0x1c) & 2) != 0)) {
    uVar1 = FUN_00089c7c(param_2,*(undefined4 *)*param_3,param_4,param_5,param_6,param_7);
  }
  else {
    uVar1 = FUN_0008926e(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  return uVar1;
}
