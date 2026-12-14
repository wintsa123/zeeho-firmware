// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080db4、FUN_00080e00。
// 名称：FUN_000949b8
// 地址：0x949b8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000949b8(int param_1,undefined4 param_2)

{
  FUN_00080db4(3,param_2,param_1 << 10,(param_1 << 10) >> 0x1f,0,param_2);
  FUN_00080e00(3,param_2,0x400);
  return;
}
