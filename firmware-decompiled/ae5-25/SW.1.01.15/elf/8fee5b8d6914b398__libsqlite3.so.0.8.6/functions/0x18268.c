// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_00018268
// 地址：0x18268
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_00018268(undefined4 param_1,int param_2)

{
  byte bVar1;
  byte *pbVar3;
  byte *pbVar2;

  pbVar3 = (byte *)(param_2 + 4);
  do {
    pbVar2 = pbVar3 + 1;
    bVar1 = *pbVar3;
    pbVar3 = pbVar2;
  } while ((pbVar2 < (byte *)(param_2 + 0xd) & bVar1 >> 7) != 0);
  return (int)pbVar2 - param_2 & 0xffff;
}
