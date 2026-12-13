// 功能：功能未能确认；可见对 gckOS_AcquireMutex、gckOS_ReleaseMutex 的调用。
// 名称：gckHARDWARE_SetPowerManagement
// 地址：0xc057cfd8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckHARDWARE_SetPowerManagement(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  gckOS_AcquireMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x88),0xffffffff,param_4
                     ,param_4);
  *(undefined4 *)(param_1 + 0x5e4) = param_2;
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x88));
  return 0;
}
