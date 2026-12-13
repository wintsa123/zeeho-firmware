// 功能：功能未能确认；可见对 __aeabi_uldivmod 的调用。
// 名称：__gnu_usdivusa3
// 地址：0x420d4460
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d34a8) */

undefined4 __gnu_usdivusa3(uint param_1,undefined4 param_2)

{
  undefined8 local_18;

  local_18 = __aeabi_uldivmod(param_1 << 0x10,param_1 >> 0x10,param_2,0);
  FUN_420d3c4c(&local_18);
  return (undefined4)local_18;
}
