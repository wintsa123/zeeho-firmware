// 功能：校验数据块的 CRC8（查表 0x9ec08），比较传入校验字节与计算结果。
// 名称：crc8_check
// 地址：0x54008
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool crc8_check(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  uint uVar2;

  if (param_2 == 0) {
    uVar2 = 0xff;
  }
  else {
    pbVar1 = (byte *)(param_1 + -1);
    uVar2 = 0xff;
    do {
      pbVar1 = pbVar1 + 1;
      uVar2 = (uint)(byte)(&DAT_0009ec08)[uVar2 ^ *pbVar1];
    } while ((byte *)(param_1 + (param_2 - 1U & 0xffff)) != pbVar1);
  }
  return (&DAT_0009ec08)[param_3 ^ uVar2] != -0x31;
}
