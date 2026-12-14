// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f498，操作全局量 DAT_000d9170、DAT_000d9134，根据条件分支处理，返回处理结果。
// 名称：FUN_0008f50c
// 地址：0x8f50c
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0008f50c(byte param_1)

{
  byte *pbVar1;
  uint uVar2;

  if ((DAT_000d9170 == param_1) || (DAT_000d9134 == DAT_000d9130)) {
    uVar2 = FUN_0009f498(&DAT_000d9120);
    return uVar2;
  }
  pbVar1 = DAT_000d9134 + 1;
  *DAT_000d9134 = param_1;
  DAT_000d9134 = pbVar1;
  return (uint)param_1;
}
