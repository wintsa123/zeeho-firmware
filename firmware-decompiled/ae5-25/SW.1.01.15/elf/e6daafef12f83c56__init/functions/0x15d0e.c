// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000145ac、FUN_00012c1c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015d0e
// 地址：0x15d0e
// 组件：init
// 反编译器：Ghidra 12.2

undefined4 FUN_00015d0e(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_000145ac(*(undefined4 *)(param_2 + 4));
  if (iVar1 != 0) {
    FUN_00012c1c(iVar1,0);
  }
  return 0;
}
