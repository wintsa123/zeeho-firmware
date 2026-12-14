// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00049588，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000495e0
// 地址：0x495e0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_000495e0(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x7dc) == 0) {
    uVar1 = FUN_00049588();
    return uVar1;
  }
  return 0;
}
