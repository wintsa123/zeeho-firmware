// 功能：功能未能确认；可见对 halmac_get_version、snprintf 的调用。
// 名称：rtw_halmac_get_version
// 地址：0xb7834
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_halmac_get_version(char *param_1,size_t param_2)

{
  int iVar1;
  byte local_13;
  byte local_12;
  byte local_11;

  iVar1 = halmac_get_version(&local_13);
  if (iVar1 == 0) {
    snprintf(param_1,param_2,"V%d_%02d_%02d_%02d",(uint)local_13,(uint)local_12,(uint)local_11,0x17)
    ;
  }
  return;
}
