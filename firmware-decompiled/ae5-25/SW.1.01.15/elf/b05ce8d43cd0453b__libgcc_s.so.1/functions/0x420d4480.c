// 功能：调用 __aeabi_uidiv 并返回其结果。
// 名称：__gnu_udivuhq3
// 地址：0x420d4480
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d33ae) */

undefined4 __gnu_udivuhq3(int param_1,undefined2 param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_uidiv(param_1 << 0x10,param_2);
  return uVar1;
}
