// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008877c，操作全局量 DAT_000d9a80，根据条件分支处理，返回处理结果。
// 名称：FUN_0006bb18
// 地址：0x6bb18
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0006bb18(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 1 << (uint)*(byte *)(DAT_000d9a80 + 0x47);
  if (param_1 <= uVar2) {
    uVar2 = param_1;
  }
  uVar1 = FUN_0008877c();
  return (uVar1 & (uVar2 - 1 | 0x10) >> 4) + uVar2;
}
