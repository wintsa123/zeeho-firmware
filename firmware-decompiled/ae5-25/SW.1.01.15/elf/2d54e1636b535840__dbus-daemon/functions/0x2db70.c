// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002db14、FUN_000309b0、FUN_0002d4a4、FUN_000305a8，读写参数对象字段。
// 名称：FUN_0002db70
// 地址：0x2db70
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002db70(int param_1)

{
  FUN_0002db14();
  FUN_000309b0(param_1 + 0x60);
  FUN_000309b0(param_1 + 0x70);
  FUN_0002d4a4(param_1);
  FUN_000305a8(param_1);
  return;
}
