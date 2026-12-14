// 功能：实现 core_global_set_mqtt_backup_ip：设置、写入或发送数据；调用 strlen、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：core_global_set_mqtt_backup_ip
// 地址：0x32e9c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 core_global_set_mqtt_backup_ip(int param_1,char *param_2)

{
  size_t __n;
  undefined4 uVar1;

  (**(code **)(param_1 + 0x30))(g_core_global._0_4_);
  g_core_global._20_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  g_core_global._24_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  g_core_global._28_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  g_core_global._16_4_ = 0;
  __n = strlen(param_2);
  if (__n < 0x11) {
    memcpy(g_core_global + 0x10,param_2,__n);
    (**(code **)(param_1 + 0x34))(g_core_global._0_4_);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffefe;
  }
  return uVar1;
}
