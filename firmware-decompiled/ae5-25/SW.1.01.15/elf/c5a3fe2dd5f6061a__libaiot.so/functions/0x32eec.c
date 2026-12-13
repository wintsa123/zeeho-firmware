// 功能：调用 strlen 计算字符串长度；调用 memcpy 复制指定字节数的内存。
// 名称：core_global_get_mqtt_backup_ip
// 地址：0x32eec
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_global_get_mqtt_backup_ip(int param_1,void *param_2)

{
  size_t __n;

  (**(code **)(param_1 + 0x30))(g_core_global._0_4_);
  __n = strlen(g_core_global + 0x10);
  memcpy(param_2,g_core_global + 0x10,__n);
  (**(code **)(param_1 + 0x34))(g_core_global._0_4_);
  return 0;
}
