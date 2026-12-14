// 功能：实现 rtw_write_bcnlen_hdl：设置、写入或发送数据；调用 _rtw_write16。
// 名称：rtw_write_bcnlen_hdl
// 地址：0x3bf68
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_write_bcnlen_hdl(undefined4 param_1,undefined2 *param_2,undefined4 param_3,undefined4 param_4)

{
  _rtw_write16(param_1,0x7de,*param_2,param_4,param_4);
  return 0;
}
