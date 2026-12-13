// 功能：调用 __aeabi_uidiv 并返回其结果。
// 名称：__gnu_udivuha3
// 地址：0x420d44a0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d347c) */

undefined4 __gnu_udivuha3(ushort param_1,undefined2 param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_uidiv((uint)param_1 << 8,param_2);
  return uVar1;
}
