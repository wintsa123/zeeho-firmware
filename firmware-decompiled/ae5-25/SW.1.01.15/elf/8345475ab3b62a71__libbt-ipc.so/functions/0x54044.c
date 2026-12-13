// 功能：功能未能确认；检查条件 param_2 == 0。
// 名称：crc8_calc
// 地址：0x54044
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint crc8_calc(int param_1,int param_2)

{
  byte *pbVar1;
  uint uVar2;

  if (param_2 == 0) {
    return 0;
  }
  pbVar1 = (byte *)(param_1 + -1);
  uVar2 = 0xff;
  do {
    pbVar1 = pbVar1 + 1;
    uVar2 = (uint)(byte)(&DAT_0009ec08)[uVar2 ^ *pbVar1];
  } while ((byte *)(param_1 + (param_2 - 1U & 0xffff)) != pbVar1);
  return ~uVar2 & 0xff;
}
