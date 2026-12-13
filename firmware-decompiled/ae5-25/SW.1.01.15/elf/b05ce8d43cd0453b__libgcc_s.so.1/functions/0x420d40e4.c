// 功能：功能未能确认；函数体调用了 FUN_420d3bcc。
// 名称：__gnu_ssmulsa3
// 地址：0x420d40e4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2ca0) */

longlong __gnu_ssmulsa3(int param_1,int param_2)

{
  longlong lStack_18;

  lStack_18 = (longlong)param_2 * (longlong)param_1 + 0x4000 >> 0xf;
  FUN_420d3bcc(&lStack_18);
  return lStack_18;
}
