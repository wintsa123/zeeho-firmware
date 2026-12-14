// 功能：实现 rtw_rframe_set_os_pkt：设置、写入或发送数据；读写参数对象字段。
// 名称：rtw_rframe_set_os_pkt
// 地址：0x78f40
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_rframe_set_os_pkt(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(param_1 + 0xb0);
  *(int *)(iVar1 + 0xa8) = iVar2;
  *(int *)(iVar1 + 0x9c) = iVar2 + *(int *)(param_1 + 0xa8);
  *(undefined4 *)(iVar1 + 0x54) = *(undefined4 *)(param_1 + 0xa8);
  return;
}
