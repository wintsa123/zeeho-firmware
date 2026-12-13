// 功能：功能未能确认；可见对 parse_int_value 的调用。
// 名称：mcucom_get_data_int
// 地址：0x52698
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* MCUCOMModule::mcucom_get_data_int(int, int, int) */

void MCUCOMModule::mcucom_get_data_int(int param_1,int param_2,int param_3)

{
  int in_r3;

  parse_int_value((MCUCOMModule *)param_1,param_2,param_3,in_r3);
  return;
}
