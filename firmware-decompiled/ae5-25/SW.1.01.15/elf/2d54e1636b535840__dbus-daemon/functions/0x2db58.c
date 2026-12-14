// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002db14、thunk_FUN_00032730，读写参数对象字段。
// 名称：FUN_0002db58
// 地址：0x2db58
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002db58(int param_1)

{
  FUN_0002db14();
  thunk_FUN_00032730(*(undefined4 *)(param_1 + 0x48),0);
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}
