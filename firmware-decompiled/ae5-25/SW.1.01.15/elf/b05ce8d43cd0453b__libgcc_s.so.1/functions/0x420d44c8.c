// 功能：功能未能确认；函数体调用了 FUN_420d3c10。
// 名称：__gnu_usashluhq3
// 地址：0x420d44c8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x420d380a) */

int __gnu_usashluhq3(ushort param_1,uint param_2)

{
  int aiStack_c [2];

  if ((int)param_2 < 0x10) {
    aiStack_c[0] = (uint)param_1 << (param_2 & 0xff);
  }
  else {
    aiStack_c[0] = (uint)param_1 << 0x10;
  }
  FUN_420d3c10(aiStack_c);
  return aiStack_c[0];
}
