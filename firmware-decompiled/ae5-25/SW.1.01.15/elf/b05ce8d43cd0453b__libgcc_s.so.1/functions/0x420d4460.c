// 功能：实现 __gnu_usdivusa3：处理相关业务逻辑；调用 block、__aeabi_uldivmod、FUN_420d3c4c，返回处理结果。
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
