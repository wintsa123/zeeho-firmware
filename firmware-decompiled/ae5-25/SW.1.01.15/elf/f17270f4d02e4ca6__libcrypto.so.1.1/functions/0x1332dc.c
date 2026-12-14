// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_001332dc
// 地址：0x1332dc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int FUN_001332dc(int param_1)

{
  int iVar1;

  if (*(uint *)(param_1 + 0x10) < *(uint *)(param_1 + 0x14)) {
    iVar1 = *(uint *)(param_1 + 0x14) - *(uint *)(param_1 + 0x10);
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}
