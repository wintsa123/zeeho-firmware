// 功能：功能未能确认。
// 名称：support_short_GI
// 地址：0x401da
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint support_short_GI(int param_1,ushort *param_2,uint param_3)

{
  if (*(char *)(param_1 + 0xb14) == '\0') {
    return 0;
  }
  return (int)(uint)*param_2 >> (param_3 & 1) + 5 & 1;
}
