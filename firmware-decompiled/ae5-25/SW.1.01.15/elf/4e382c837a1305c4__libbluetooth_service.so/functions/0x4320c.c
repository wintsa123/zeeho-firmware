// 功能：内部函数：中止执行流程或报告断言失败；调用 __android_log_print、abort、memcmp，使用字符串 "AutoConnectDevice"，并访问全局量 DAT_0006ba84，根据条件分支处理。
// 名称：FUN_0004320c
// 地址：0x4320c
// 组件：libbluetooth_service.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004320c(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_20;
  uint local_1c;

  iVar2 = DAT_0006ba84;
  iVar1 = DAT_0006ba80;
  if (DAT_0006ba84 == 0) {
    local_20 = param_3;
    local_1c = param_4;
    __android_log_print(6,"AutoConnectDevice",
                        "[%s %s:%d] AssertNotNull is not successfully.So abort!!!\n",
                        "BluetoothCallBackEventHandler/AutoConnectDevice.cpp","isAutoConnecting",
                        0x21);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar4 = 0;
  local_20 = 0;
  local_1c = param_4 & 0xffff0000;
  while( true ) {
    if (iVar1 == iVar4) {
      return 0;
    }
    iVar3 = memcmp((void *)(iVar4 * 0xc + iVar2),&local_20,6);
    if (iVar3 != 0) break;
    iVar4 = iVar4 + 1;
  }
  return 1;
}
