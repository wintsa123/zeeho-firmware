// 功能：功能未能确认；可见对 memcpy、AT_INDICATE 的调用。
// 名称：hfp_sink_set_call_name
// 地址：0x494dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hfp_sink_set_call_name(void *param_1,uint param_2)

{
  size_t sVar1;
  size_t sVar2;

  if (DAT_00127017 != '\0' || param_2 == 0) {
    return;
  }
  if (0x7f < param_2) {
    param_2 = 0x80;
  }
  memcpy(&DAT_00127017,param_1,param_2);
  AT_INDICATE(0xd,"%u,%s,%s\r\n",DAT_00126e68,&DAT_00126ff6,&DAT_00127017);
  sVar1 = strlen(&DAT_00127017);
  sVar2 = strlen((char *)&DAT_00126ff6);
  AT_INDICATE_PHONEBOOK(2,6,&DAT_00127017,sVar1 & 0xffff,&DAT_00126ff6,sVar2 & 0xffff,0,0);
  return;
}
