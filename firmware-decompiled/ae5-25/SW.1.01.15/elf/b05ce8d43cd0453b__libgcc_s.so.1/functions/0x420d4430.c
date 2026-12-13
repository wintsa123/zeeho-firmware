// 功能：功能未能确认；可见对 __aeabi_uidiv 的调用。
// 名称：__gnu_usdivuqq3
// 地址：0x420d4430
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d3384) */

undefined2 __gnu_usdivuqq3(byte param_1,undefined1 param_2)

{
  undefined2 local_a;

  local_a = __aeabi_uidiv((uint)param_1 << 8,param_2);
  FUN_420d3c04(&local_a);
  return local_a;
}
