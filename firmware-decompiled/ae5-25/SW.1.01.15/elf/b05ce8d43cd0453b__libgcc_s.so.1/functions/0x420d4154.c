// 功能：调用 __aeabi_ldivmod 并返回其结果。
// 名称：__gnu_divsq3
// 地址：0x420d4154
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d3114) */

undefined4 __gnu_divsq3(uint param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = __aeabi_ldivmod(param_1 << 0x1f,((int)param_1 >> 0x1f) << 0x1f | param_1 >> 1,param_2,
                          param_2 >> 0x1f);
  return uVar1;
}
