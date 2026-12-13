// 功能：功能未能确认；可见对 __aeabi_uldivmod 的调用。
// 名称：__gnu_usdivusq3
// 地址：0x420d4440
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d33d6) */

undefined4 __gnu_usdivusq3(undefined4 param_1,undefined4 param_2)

{
  undefined8 local_10;

  local_10 = __aeabi_uldivmod(0,param_1,param_2,0);
  FUN_420d3c20(&local_10);
  return (undefined4)local_10;
}
