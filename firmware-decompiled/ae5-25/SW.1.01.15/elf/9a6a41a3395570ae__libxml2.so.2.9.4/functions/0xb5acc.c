// 功能：功能未能确认；可见调用方 xmlDictLookup。
// 名称：FUN_000b5acc
// 地址：0xb5acc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_000b5acc(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;

  if (0 < param_2) {
    pbVar1 = (byte *)(param_1 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      param_3 = (param_3 + *pbVar1) * 0x401;
      param_3 = param_3 ^ param_3 >> 6;
    } while ((byte *)(param_2 + -1 + param_1) != pbVar1);
  }
  return (param_3 * 9 ^ param_3 * 9 >> 0xb) * 0x8001;
}
