// 功能：std：设置 new_handler。
// 名称：set_new_handler
// 地址：0x294cbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::set_new_handler(void (*)()) */

undefined4 std::set_new_handler(_func_void *param_1)

{
  bool bVar1;
  undefined4 uVar2;

  uVar2 = DAT_00375b9c;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x375b9c);
    bVar1 = (bool)hasExclusiveAccess(0x375b9c);
  } while (!bVar1);
  DAT_00375b9c = param_1;
  DataMemoryBarrier(0x1b);
  return uVar2;
}
