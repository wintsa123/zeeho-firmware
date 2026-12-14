// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00092eb0、FUN_000382bc，操作全局量 DAT_000d9228、DAT_000d922c。
// 名称：FUN_000382d0
// 地址：0x382d0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000382d0(undefined4 param_1,undefined4 param_2)

{
  DAT_000d9228 = FUN_00092eb0(DAT_000d9228,param_1,param_2);
  DAT_000d922c = FUN_000382bc(DAT_000d922c,param_1,param_2);
  return;
}
