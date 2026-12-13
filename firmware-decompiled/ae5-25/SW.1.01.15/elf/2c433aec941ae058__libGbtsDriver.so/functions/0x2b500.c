// 功能：功能未能确认；可见对 driver_CsrPmemAlloc、memcpy 的调用。
// 名称：FUN_0002b500
// 地址：0x2b500
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void FUN_0002b500(undefined2 param_1,size_t param_2,void *param_3,undefined4 param_4)

{
  undefined2 *puVar1;

  if (DAT_00143ba4 != 0) {
    (**(code **)(g_profile_func + 0x78))(DAT_00143ba4,0,0,*(code **)(g_profile_func + 0x78),param_4)
    ;
    DAT_00143ba4 = 0;
  }
  puVar1 = (undefined2 *)driver_CsrPmemAlloc(param_2 + 3);
  *puVar1 = param_1;
  *(char *)(puVar1 + 1) = (char)param_2;
  if (param_2 != 0) {
    memcpy((void *)((int)puVar1 + 3),param_3,param_2);
  }
  driver_CsrHciCommandReqSend(param_2 + 3,puVar1);
  DAT_00143ba4 = (**(code **)(g_profile_func + 0x74))(2000000,0x2b9b9,0);
  return;
}
