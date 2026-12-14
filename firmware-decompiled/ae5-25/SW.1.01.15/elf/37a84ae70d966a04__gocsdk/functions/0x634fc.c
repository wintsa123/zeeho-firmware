// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00063260、FUN_0006b888，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000634fc
// 地址：0x634fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_000634fc(undefined4 *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((param_2 == 0 || param_1 == (undefined4 *)0x0) || (param_1[2] != param_3)) {
    return 0xffffffff;
  }
  uVar1 = FUN_00063260(param_2,*param_1,param_1 + 1,param_1[2],param_4);
  FUN_0006b888(param_1[3],uVar1);
  return 0;
}
