// 功能：实现 mDNS_ConfigChanged：处理相关业务逻辑；调用 DeconstructServiceName、FUN_00159b44、mDNSPlatformMemSame、LogMsgWithLevel、mDNS_DeregisterService_drt，操作全局量 DAT_002c6bac，根据条件分支处理，读写参数对象字段。
// 名称：mDNS_ConfigChanged
// 地址：0x16b3cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void mDNS_ConfigChanged(int param_1)

{
  int iVar1;
  char local_298;
  undefined1 auStack_297 [63];
  char local_258;
  undefined1 auStack_257 [63];
  undefined1 auStack_218 [256];
  undefined1 auStack_118 [260];

  if (*(char *)(param_1 + 0x2890) == '\x01') {
    DeconstructServiceName(*(undefined4 *)(param_1 + 0x2fac),&local_298,auStack_218,auStack_118);
    FUN_00159b44(param_1,&local_258);
    if ((local_258 != local_298) ||
       (iVar1 = mDNSPlatformMemSame(auStack_297,auStack_257), iVar1 == 0)) {
      if (mDNS_LoggingEnabled != 0) {
        LogMsgWithLevel(2,&DAT_002c6bac,&local_298,&local_258);
      }
      *(undefined1 *)(param_1 + 0x2890) = 2;
      mDNS_DeregisterService_drt(param_1,param_1 + 0x289c,1);
    }
  }
  if (*(code **)(param_1 + 0x24) != (code *)0x0) {
    (**(code **)(param_1 + 0x24))(param_1,0xfffeff01);
  }
  return;
}
