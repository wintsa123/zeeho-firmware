// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f348，操作全局量 DAT_0003d6c0，根据条件分支处理，返回处理结果。
// 名称：FUN_0001e2f0
// 地址：0x1e2f0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e2f0(undefined4 param_1)

{
  FUN_0001f348();
  if (DAT_0003d6c0 == -1) {
    DAT_0003d6c0 = -2;
  }
  return param_1;
}
