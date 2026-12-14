// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000142b8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00015ece
// 地址：0x15ece
// 组件：mdnsd
// 反编译器：Ghidra 12.2

int FUN_00015ece(int param_1)

{
  int iVar1;

  iVar1 = FUN_000142b8(*(undefined4 *)(param_1 + 0x2178));
  if (iVar1 != 0) {
    iVar1 = iVar1 + 0x15b2;
  }
  return iVar1;
}
