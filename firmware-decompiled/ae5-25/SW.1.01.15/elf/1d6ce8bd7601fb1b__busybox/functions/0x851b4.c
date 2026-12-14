// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009c91e、FUN_0009d29a、FUN_0009cf5a，操作全局量 DAT_000d9000、LAB_000b9a84_1，根据条件分支处理。
// 名称：FUN_000851b4
// 地址：0x851b4
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000851b4(int param_1,undefined4 param_2)

{
  FUN_0009c91e(&DAT_000d9000,&LAB_000b9a84_1,DAT_000d9dc4);
  if (param_1 != 0) {
    FUN_0009d29a(&DAT_000d9000,param_1,param_2);
  }
  FUN_0009cf5a(10,&DAT_000d9000);
  return;
}
