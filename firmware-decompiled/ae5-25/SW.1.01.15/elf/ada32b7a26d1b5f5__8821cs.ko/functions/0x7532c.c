// 功能：实现 rtw_wx_write_rf：设置、写入或发送数据；调用 rtw_hal_write_rfreg，读写参数对象字段，返回处理结果。
// 名称：rtw_wx_write_rf
// 地址：0x7532c
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_wx_write_rf(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  rtw_hal_write_rfreg(*(undefined4 *)(param_1 + 0x480),*param_4,param_4[1],0xfffff,param_4[2]);
  return 0;
}
