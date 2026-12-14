// 功能：实现 _rtw_write32_async：设置、写入或发送数据；调用 RTW_STATUS_CODE，读写参数对象字段。
// 名称：_rtw_write32_async
// 地址：0x225d0
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void _rtw_write32_async(int param_1)

{
  (**(code **)(param_1 + 0x100c))(param_1 + 0xfe0);
  RTW_STATUS_CODE();
  return;
}
