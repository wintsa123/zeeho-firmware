// 功能：功能未能确认；可见对 __aeabi_uidiv 的调用。
// 名称：__gnu_usdivuha3
// 地址：0x420d4458
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d3478) */

undefined4 __gnu_usdivuha3(ushort param_1,undefined2 param_2)

{
  undefined4 local_c;

  local_c = __aeabi_uidiv((uint)param_1 << 8,param_2);
  FUN_420d3c3c(&local_c);
  return local_c;
}
