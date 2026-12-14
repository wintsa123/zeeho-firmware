// 功能：实现 core_log_set_timestamp：设置、写入或发送数据；操作全局量 DAT_000536f0、DAT_000536f4，读写参数对象字段。
// 名称：core_log_set_timestamp
// 地址：0x32b48
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void core_log_set_timestamp(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined8 uVar1;

  DAT_000536f0 = param_3;
  DAT_000536f4 = param_4;
  uVar1 = (**(code **)(param_1 + 8))();
  DAT_000536e8 = 0;
  DAT_000536e0 = (int)uVar1;
  DAT_000536e4 = (int)((ulonglong)uVar1 >> 0x20);
  return;
}
