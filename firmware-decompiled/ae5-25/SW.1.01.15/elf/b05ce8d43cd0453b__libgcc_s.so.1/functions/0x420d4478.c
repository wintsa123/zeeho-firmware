// 功能：调用 __aeabi_uidiv 并返回其结果。
// 名称：__gnu_udivuqq3
// 地址：0x420d4478
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d3388) */

undefined2 __gnu_udivuqq3(byte param_1,undefined1 param_2)

{
  undefined2 uVar1;

  uVar1 = __aeabi_uidiv((uint)param_1 << 8,param_2);
  return uVar1;
}
