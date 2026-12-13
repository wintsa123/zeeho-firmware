// 功能：功能未能确认。
// 名称：support_short_GI
// 地址：0x402bc
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint support_short_GI(int param_1,ushort *param_2,uint param_3)

{
  if (*(char *)(param_1 + 0xacc) == '\0') {
    return 0;
  }
  return (int)(uint)*param_2 >> (param_3 & 1) + 5 & 1;
}
