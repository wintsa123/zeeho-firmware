// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000305a8，读写参数对象字段。
// 名称：FUN_00023c74
// 地址：0x23c74
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00023c74(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  FUN_000305a8(*(undefined4 *)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_000305a8(*(undefined4 *)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}
