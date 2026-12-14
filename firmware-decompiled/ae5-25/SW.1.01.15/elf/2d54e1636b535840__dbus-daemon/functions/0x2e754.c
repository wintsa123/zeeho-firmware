// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0xffffffff。
// 名称：FUN_0002e754
// 地址：0x2e754
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002e754(int param_1)

{
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
