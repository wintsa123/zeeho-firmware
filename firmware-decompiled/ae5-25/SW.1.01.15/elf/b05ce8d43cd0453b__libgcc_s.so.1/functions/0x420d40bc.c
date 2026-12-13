// 功能：功能未能确认；函数体调用了 FUN_420d3b4c。
// 名称：__gnu_ssmulhq3
// 地址：0x420d40bc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2ae2) */

int __gnu_ssmulhq3(short param_1,short param_2)

{
  int aiStack_c [2];

  aiStack_c[0] = (int)param_1 * (int)param_2 + 0x4000 >> 0xf;
  FUN_420d3b4c(aiStack_c);
  return aiStack_c[0];
}
