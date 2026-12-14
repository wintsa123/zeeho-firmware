// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00028ec0、FUN_0001fd84、FUN_00019314，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00028f1c
// 地址：0x28f1c
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00028f1c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_14 [2];

  uVar1 = FUN_00028ec0(param_1,param_2,local_14);
  if (local_14[0] != 0) {
    uVar2 = FUN_0001fd84(local_14[0]);
    *param_3 = uVar2;
  }
  FUN_00019314(local_14[0],0);
  return uVar1;
}
