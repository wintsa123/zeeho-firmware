// 功能：实现 aiot_sysdep_get_adapter_portfile：查询、读取或获取所需数据；操作全局量 DAT_000559e0、DAT_000559e4，根据条件分支处理，返回处理结果。
// 名称：aiot_sysdep_get_adapter_portfile
// 地址：0x382c4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 * aiot_sysdep_get_adapter_portfile(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)0x0;
  if (param_1 != (undefined4 *)0x0) {
    DAT_000559e0 = *param_1;
    DAT_000559e4 = param_1[1];
    DAT_000559e8 = param_1[2];
    DAT_000559ec = param_1[3];
    DAT_00055a08 = param_1[10];
    DAT_00055a0c = param_1[0xb];
    DAT_00055a10 = param_1[0xc];
    DAT_00055a14 = param_1[0xd];
    DAT_00055a18 = param_1[0xe];
    puVar1 = &DAT_000559e0;
    DAT_000559f0 = adapter_network_init;
    DAT_000559f4 = adapter_network_setopt;
    DAT_000559f8 = adapter_network_establish;
    DAT_000559fc = adapter_network_recv;
    DAT_00055a00 = adapter_network_send;
    DAT_00055a04 = adapter_network_deinit;
    DAT_000559d4 = param_1;
  }
  return puVar1;
}
