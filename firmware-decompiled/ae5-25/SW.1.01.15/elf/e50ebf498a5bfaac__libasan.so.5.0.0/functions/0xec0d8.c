// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000ec07c、FUN_000e2f40、FUN_000dc5cc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000ec0d8
// 地址：0xec0d8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000ec0d8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_14 [2];

  uVar1 = FUN_000ec07c(param_1,param_2,local_14);
  if (local_14[0] != 0) {
    uVar2 = FUN_000e2f40(local_14[0]);
    *param_3 = uVar2;
  }
  FUN_000dc5cc(local_14[0],0);
  return uVar1;
}
