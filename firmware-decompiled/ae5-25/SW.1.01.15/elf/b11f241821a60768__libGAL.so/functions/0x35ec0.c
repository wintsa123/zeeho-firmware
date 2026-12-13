// 功能：功能未能确认；可见对 shutdown 的调用。
// 名称：gcoOS_Shutdown
// 地址：0x35ec0
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4 gcoOS_Shutdown(undefined4 param_1,int param_2,int param_3)

{
  shutdown(param_2,param_3);
  return 0;
}
