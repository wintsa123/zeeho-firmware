// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f598，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0009ce5c
// 地址：0x9ce5c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009ce5c(int param_1)

{
  uint uVar1;
  byte *pbVar2;

  pbVar2 = *(byte **)(param_1 + 4);
  if (pbVar2 == *(byte **)(param_1 + 8)) {
    uVar1 = FUN_0009f598();
    return uVar1;
  }
  *(byte **)(param_1 + 4) = pbVar2 + 1;
  return (uint)*pbVar2;
}
