// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000d92bc、DAT_000d9228。
// 名称：FUN_00065fb0
// 地址：0x65fb0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00065fb0(undefined1 param_1)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)((int)&DAT_000d92bc + DAT_000d9228);
  DAT_000d9228 = DAT_000d9228 + 1;
  *puVar1 = param_1;
  return;
}
