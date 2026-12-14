// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000342d6，根据条件分支处理。
// 名称：FUN_0006fc0a
// 地址：0x6fc0a
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006fc0a(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_000342d6(8);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
  }
  return;
}
