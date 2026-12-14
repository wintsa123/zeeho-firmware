// 功能：实现 _rtw_write32_async：设置、写入或发送数据；调用 RTW_STATUS_CODE，读写参数对象字段。
// 名称：_rtw_write32_async
// 地址：0x222ac
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _rtw_write32_async(int param_1)

{
  (**(code **)(param_1 + 0x1054))(param_1 + 0x1028);
  RTW_STATUS_CODE();
  return;
}
