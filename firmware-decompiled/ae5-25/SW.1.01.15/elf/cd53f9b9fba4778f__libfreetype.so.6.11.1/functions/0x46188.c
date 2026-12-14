// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00046124，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00046188
// 地址：0x46188
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00046188(int *param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  int local_14 [2];

  if (*param_1 == 0) {
    uVar1 = FUN_00046124(param_1,param_2,local_14);
    *param_3 = local_14[0];
    return uVar1;
  }
  *param_3 = param_1[2] + (*param_1 + 0xfffffff) * 0x10;
  return 0;
}
