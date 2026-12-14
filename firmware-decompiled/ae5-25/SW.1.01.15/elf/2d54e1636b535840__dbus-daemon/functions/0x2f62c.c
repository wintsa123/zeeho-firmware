// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00030974、FUN_00031280，读写参数对象字段。
// 名称：FUN_0002f62c
// 地址：0x2f62c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002f62c(undefined4 param_1,int param_2)

{
  undefined1 auStack_20 [20];

  FUN_00030974(auStack_20,param_1,0x10);
  FUN_00031280(auStack_20,0,param_2,*(undefined4 *)(param_2 + 4));
  return;
}
