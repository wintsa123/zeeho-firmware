// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f8e8，读写参数对象字段，返回处理结果。
// 名称：FUN_0002ab68
// 地址：0x2ab68
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ab68(int param_1)

{
  FUN_0001f8e8(*(undefined4 *)(param_1 + 0x10));
  return *(undefined4 *)(param_1 + 0x10);
}
