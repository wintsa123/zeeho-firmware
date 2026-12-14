// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a354，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0000a468
// 地址：0xa468
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0000a468(undefined4 *param_1)

{
  int iVar1;

  iVar1 = FUN_0000a354();
  if (iVar1 == 0) {
    *param_1 = 0xdead10cc;
  }
  return;
}
