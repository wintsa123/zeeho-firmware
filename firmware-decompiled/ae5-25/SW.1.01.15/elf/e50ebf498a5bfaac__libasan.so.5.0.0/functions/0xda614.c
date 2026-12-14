// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000dbd74，操作全局量 DAT_0015ea18，根据条件分支处理，返回处理结果。
// 名称：FUN_000da614
// 地址：0xda614
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000da614(void)

{
  int iVar1;

  iVar1 = FUN_000dbd74();
  if (iVar1 == 0) {
    return &DAT_0015ea18;
  }
  return (undefined4 *)(iVar1 + 0x6c80);
}
