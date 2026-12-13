// 功能：功能未能确认；函数体调用了 FUN_420d3c10。
// 名称：__gnu_usmuluhq3
// 地址：0x420d43f0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d2e3a) */

uint __gnu_usmuluhq3(ushort param_1,ushort param_2)

{
  uint auStack_c [2];

  auStack_c[0] = (uint)param_2 * (uint)param_1 + 0x8000 >> 0x10;
  FUN_420d3c10(auStack_c);
  return auStack_c[0];
}
