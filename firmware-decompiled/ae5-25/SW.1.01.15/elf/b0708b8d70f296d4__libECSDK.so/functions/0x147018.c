// 功能：功能未能确认；可见对 verbosedebugf_ 的调用。
// 名称：FUN_00147018
// 地址：0x147018
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00147018(short *param_1,undefined4 *param_2,undefined4 *param_3,short *param_4)

{
  if (*param_1 == 2) {
    *param_2 = 4;
    *param_3 = *(undefined4 *)(param_1 + 2);
    if (param_4 != (short *)0x0) {
      *param_4 = param_1[1];
    }
  }
  else {
    verbosedebugf_("SockAddrTomDNSAddr: Uknown address family %d\n",*param_1);
    *param_2 = 0;
    if (param_4 != (short *)0x0) {
      *param_4 = 0;
      return;
    }
  }
  return;
}
