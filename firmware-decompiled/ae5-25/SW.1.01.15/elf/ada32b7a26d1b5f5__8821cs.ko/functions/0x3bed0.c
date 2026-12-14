// 功能：实现 rtw_reqtxrpt_cmd_hdl：处理相关业务逻辑；调用 rtw_hal_reqtxrpt。
// 名称：rtw_reqtxrpt_cmd_hdl
// 地址：0x3bed0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4
rtw_reqtxrpt_cmd_hdl(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  rtw_hal_reqtxrpt(param_1,*param_2,param_3,param_4,param_4);
  return 0;
}
