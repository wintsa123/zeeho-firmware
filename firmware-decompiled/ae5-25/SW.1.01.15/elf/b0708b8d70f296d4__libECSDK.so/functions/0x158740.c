// 功能：内部函数：作为内部辅助例程处理mDNS/DNS相关逻辑；调用 LogMsgWithLevel、but、mDNSPlatformMemFree，使用字符串 "ERROR: (*cp)->members == mDNSNULL but (*cp)->…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00158740
// 地址：0x158740
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_00158740(int param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)*param_2;
  puVar1 = puVar2;
  if ((undefined4 *)puVar2[3] != puVar2 + 2) {
    LogMsgWithLevel(0,
                    "ERROR: (*cp)->members == mDNSNULL but (*cp)->rrcache_tail != &(*cp)->members)")
    ;
    puVar1 = (undefined4 *)*param_2;
  }
  if ((undefined4 *)puVar1[4] != puVar1 + 5) {
    mDNSPlatformMemFree((undefined4 *)puVar1[4]);
    puVar1 = (undefined4 *)*param_2;
  }
  puVar1[4] = 0;
  *param_2 = *(int *)*param_2;
  *puVar2 = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 **)(param_1 + 0x158) = puVar2;
  *(int *)(param_1 + 0x14c) = *(int *)(param_1 + 0x14c) + -1;
  return;
}
