// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 verbosedebugf_，使用字符串 "SockAddrTomDNSAddr: Uknown address family %d "，根据条件分支处理，读写参数对象字段。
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
