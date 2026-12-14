// 功能：实现 rtw_odm_adaptivity_config_msg：处理相关业务逻辑；调用 rtw_odm_adaptivity_ver_msg、rtw_odm_adaptivity_en_msg、rtw_odm_adaptivity_mode_msg。
// 名称：rtw_odm_adaptivity_config_msg
// 地址：0x612a2
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_odm_adaptivity_config_msg(undefined4 param_1,undefined4 param_2)

{
  rtw_odm_adaptivity_ver_msg();
  rtw_odm_adaptivity_en_msg(param_1,param_2);
  rtw_odm_adaptivity_mode_msg(param_1,param_2);
  return;
}
