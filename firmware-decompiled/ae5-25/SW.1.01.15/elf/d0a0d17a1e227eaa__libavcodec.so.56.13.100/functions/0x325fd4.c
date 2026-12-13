// 功能：功能未能确认；检查条件 param_2 < 1。
// 名称：FUN_00325fd4
// 地址：0x325fd4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

uint FUN_00325fd4(int param_1,int param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;

  if (param_2 < 1) {
    return param_3 & 0xffff;
  }
  pbVar2 = (byte *)(param_1 + -1);
  pbVar1 = pbVar2 + param_2;
  do {
    pbVar2 = pbVar2 + 1;
    param_3 = (uint)*(ushort *)(&DAT_00527c84 + ((uint)*pbVar2 ^ (int)param_3 >> 8) * 2) ^
              (param_3 & 0xff) << 8;
  } while (pbVar1 != pbVar2);
  return param_3;
}
