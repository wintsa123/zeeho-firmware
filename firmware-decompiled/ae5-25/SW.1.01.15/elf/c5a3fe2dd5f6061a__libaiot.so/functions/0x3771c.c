// 功能：将 aiot_sysdep_get_adapter_portfile() 写入 DAT_000559d0。
// 名称：aiot_sysdep_set_portfile
// 地址：0x3771c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void aiot_sysdep_set_portfile(void)

{
  DAT_000559d0 = aiot_sysdep_get_adapter_portfile();
  return;
}
