// 功能：实现 _halmac_udelay：处理相关业务逻辑；调用 rtw_udelay_os、rtw_usleep_os、rtw_msleep_os，根据条件分支处理，读写参数对象字段。
// 名称：_halmac_udelay
// 地址：0xb6e88
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void _halmac_udelay(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 0x33) {
    rtw_udelay_os(param_2);
  }
  else if (param_2 < 0x3e9) {
    rtw_usleep_os();
  }
  else {
    rtw_msleep_os((param_2 + 999) / 1000,0x10624dd3,param_3,(param_2 + 999) * 0x10624dd3,param_4);
  }
  return;
}
