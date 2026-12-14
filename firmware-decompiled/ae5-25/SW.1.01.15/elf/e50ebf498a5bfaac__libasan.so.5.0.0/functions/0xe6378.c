// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e361c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000e6378
// 地址：0xe6378
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000e6378(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 == 0) {
    uVar1 = FUN_000e361c(0,param_2,0,0x4022,0xffffffff,0);
    param_1[2] = param_3;
    *param_1 = uVar1;
    param_1[1] = param_2;
    return;
  }
  uVar1 = FUN_000e361c();
  param_1[2] = param_3;
  *param_1 = uVar1;
  param_1[1] = param_2;
  return;
}
