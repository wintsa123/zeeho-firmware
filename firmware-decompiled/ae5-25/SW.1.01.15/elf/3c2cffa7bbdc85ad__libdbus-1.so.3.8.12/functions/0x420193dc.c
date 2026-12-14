// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42025fe0、FUN_42026090、FUN_42019394、FUN_420266a4、dbus_pending_call_unref。
// 名称：FUN_420193dc
// 地址：0x420193dc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_420193dc(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_42025fe0(param_2,param_3);
  FUN_42026090(param_2);
  FUN_42019394(param_1,param_2);
  FUN_420266a4(param_2);
  dbus_pending_call_unref(param_2);
  return;
}
