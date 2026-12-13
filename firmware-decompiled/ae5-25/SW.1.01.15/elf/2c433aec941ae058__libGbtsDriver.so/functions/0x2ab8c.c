// 功能：功能未能确认；可见对 driver_get_log_level 的调用。
// 名称：FUN_0002ab8c
// 地址：0x2ab8c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002ab8c(int param_1)

{
  int iVar1;

  if ((CsrH4Inst._80_4_ != 0) && (CsrH4Inst._80_4_ != 0)) {
    (**(code **)(g_profile_func + 0x78))(CsrH4Inst._80_4_,0);
    CsrH4Inst._80_4_ = 0;
  }
  param_1 = CsrH4Inst._76_4_ * param_1;
  iVar1 = driver_get_log_level();
  if (1 < iVar1) {
    fprintf(stdout,"[GOC-D] txWaitTime:%d%s",param_1,"\n");
  }
  CsrH4Inst._80_4_ = (**(code **)(g_profile_func + 0x74))(param_1,&LAB_0002aab8_1,0);
  return;
}
