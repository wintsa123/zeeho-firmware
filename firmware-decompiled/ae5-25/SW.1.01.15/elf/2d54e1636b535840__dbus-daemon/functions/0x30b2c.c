// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000308a8，读写参数对象字段。
// 名称：FUN_00030b2c
// 地址：0x30b2c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030b2c(int param_1,undefined4 param_2)

{
  undefined4 local_c;

  local_c = *(undefined4 *)(param_1 + 4);
  FUN_000308a8(param_1,&local_c,param_2,0);
  return;
}
