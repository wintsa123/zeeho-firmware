// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_00024e5c
// 地址：0x24e5c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00024e5c(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  return;
}
