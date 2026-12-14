// 功能：实现 rtw_halmac_set_bandwidth：设置、写入或发送数据；读写参数对象字段，使用常量 0xcdc、0x128，返回处理结果。
// 名称：rtw_halmac_set_bandwidth
// 地址：0xb83f4
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int rtw_halmac_set_bandwidth(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0xcdc) + 0x128) + 0x44))();
  return -(uint)(iVar1 != 0);
}
