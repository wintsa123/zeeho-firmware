// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00022b3a、FUN_0002cc08，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0007ee98
// 地址：0x7ee98
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007ee98(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  if ((param_1 == (undefined4 *)0x0) || (param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_00022b3a(*param_1);
    uVar1 = FUN_0002cc08(param_2);
    *param_1 = uVar1;
    uVar1 = 1;
  }
  return uVar1;
}
