// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x114 处的操作。
// 名称：rtw_os_recv_resource_init
// 地址：0x78bba
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_recv_resource_init(int param_1)

{
  *(int *)(param_1 + 0x10c) = param_1 + 0x10c;
  *(int *)(param_1 + 0x110) = param_1 + 0x10c;
  *(undefined4 *)(param_1 + 0x114) = 0;
  return 1;
}
