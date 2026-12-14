// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000104c8、FUN_0009187e，操作全局量 DAT_000d9a80。
// 名称：FUN_0002b1cc
// 地址：0x2b1cc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0002b1cc(undefined4 param_1)

{
  FUN_000104c8(param_1,DAT_000d9a80 + 0xb8);
  FUN_0009187e();
  return;
}
