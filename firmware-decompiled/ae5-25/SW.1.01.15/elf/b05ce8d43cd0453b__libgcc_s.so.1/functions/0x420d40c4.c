// 功能：功能未能确认；函数体调用了 FUN_420d3b70。
// 名称：__gnu_ssmulsq3
// 地址：0x420d40c4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2b14) */

longlong __gnu_ssmulsq3(int param_1,int param_2)

{
  longlong lStack_18;

  lStack_18 = (longlong)param_2 * (longlong)param_1 + 0x40000000 >> 0x1f;
  FUN_420d3b70(&lStack_18);
  return lStack_18;
}
