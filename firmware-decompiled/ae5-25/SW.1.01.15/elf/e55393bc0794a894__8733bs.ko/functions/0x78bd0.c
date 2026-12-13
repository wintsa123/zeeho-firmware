// 功能：功能未能确认；可见将 0 写入 param_2 偏移 8 处的操作。
// 名称：rtw_os_recv_resource_alloc
// 地址：0x78bd0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_os_recv_resource_alloc(undefined4 param_1,int param_2)

{
  *(undefined4 *)(param_2 + 8) = 0;
  return 1;
}
