// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00095d8a、FUN_00064340，返回处理结果。
// 名称：FUN_000649bc
// 地址：0x649bc
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000649bc(undefined4 param_1)

{
  FUN_00095d8a(param_1,0,0x12);
  FUN_00064340(param_1,0x63f0d,0);
  return 0;
}
