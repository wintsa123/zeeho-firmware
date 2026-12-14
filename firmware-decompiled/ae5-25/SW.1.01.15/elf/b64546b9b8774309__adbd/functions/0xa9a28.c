// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000e5278，根据条件分支处理，返回处理结果。
// 名称：FUN_000a9a28
// 地址：0xa9a28
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined1 * FUN_000a9a28(void)

{
  undefined1 *puVar1;

  if (DAT_000e5278 == '\0') {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = &DAT_000e5278;
  }
  return puVar1;
}
